#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriMonoBehaviour.h"

#define CRIWARE_CRIFSSERVER_CTOR_OFFSET UNITYSDK_OFFSET(0x17E563F0)
#define CRIWARE_CRIFSSERVER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x17E55410)
#define CRIWARE_CRIFSSERVER_GET_INSTALLBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x17E55560)
#define CRIWARE_CRIFSSERVER_SET_INSTALLBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x17E55570)
#define CRIWARE_CRIFSSERVER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x17E55430)
#define CRIWARE_CRIFSSERVER_DESTROYINSTANCE_OFFSET UNITYSDK_OFFSET(0x17E54C80)
#define CRIWARE_CRIFSSERVER_AWAKE_OFFSET UNITYSDK_OFFSET(0x17E55580)
#define CRIWARE_CRIFSSERVER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x17E55720)
#define CRIWARE_CRIFSSERVER_CRIINTERNALUPDATE_OFFSET UNITYSDK_OFFSET(0x17E55870)
#define CRIWARE_CRIFSSERVER_CRIINTERNALLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x17E55B10)
#define CRIWARE_CRIFSSERVER_ADDREQUEST_OFFSET UNITYSDK_OFFSET(0x17E55B20)
#define CRIWARE_CRIFSSERVER_LOADFILE_OFFSET UNITYSDK_OFFSET(0x17E55BC0)
#define CRIWARE_CRIFSSERVER_LOADASSETBUNDLE_OFFSET UNITYSDK_OFFSET(0x17E55CD0)
#define CRIWARE_CRIFSSERVER_INSTALL_OFFSET UNITYSDK_OFFSET(0x17E55E20)
#define CRIWARE_CRIFSSERVER_WEBINSTALL_OFFSET UNITYSDK_OFFSET(0x17E55E90)
#define CRIWARE_CRIFSSERVER_BINDCPK_OFFSET UNITYSDK_OFFSET(0x17E560D0)
#define CRIWARE_CRIFSSERVER_BINDDIRECTORY_OFFSET UNITYSDK_OFFSET(0x17E561D0)
#define CRIWARE_CRIFSSERVER_BINDFILE_OFFSET UNITYSDK_OFFSET(0x17E562E0)

namespace CriWare {
namespace offsets {
struct CriFsServer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41751u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_requestList = 0x28u;
    static constexpr ::std::size_t kField__installBufferSize_k_u_BackingField = 0x30u;
    static constexpr ::std::uint32_t kStatic__instance = 0x29BC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E563F0u;
    static constexpr ::std::uintptr_t kRva_get_instance = 0x17E55410u;
    static constexpr ::std::uintptr_t kRva_get_installBufferSize = 0x17E55560u;
    static constexpr ::std::uintptr_t kRva_set_installBufferSize = 0x17E55570u;
    static constexpr ::std::uintptr_t kRva_CreateInstance = 0x17E55430u;
    static constexpr ::std::uintptr_t kRva_DestroyInstance = 0x17E54C80u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x17E55580u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x17E55720u;
    static constexpr ::std::uintptr_t kRva_CriInternalUpdate = 0x17E55870u;
    static constexpr int kSlot_CriInternalUpdate = 6;
    static constexpr ::std::uintptr_t kRva_CriInternalLateUpdate = 0x17E55B10u;
    static constexpr int kSlot_CriInternalLateUpdate = 7;
    static constexpr ::std::uintptr_t kRva_AddRequest = 0x17E55B20u;
    static constexpr ::std::uintptr_t kRva_LoadFile = 0x17E55BC0u;
    static constexpr ::std::uintptr_t kRva_LoadAssetBundle = 0x17E55CD0u;
    static constexpr ::std::uintptr_t kRva_Install = 0x17E55E20u;
    static constexpr ::std::uintptr_t kRva_WebInstall = 0x17E55E90u;
    static constexpr ::std::uintptr_t kRva_BindCpk = 0x17E560D0u;
    static constexpr ::std::uintptr_t kRva_BindDirectory = 0x17E561D0u;
    static constexpr ::std::uintptr_t kRva_BindFile = 0x17E562E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriFsServer_TypeDefinitionIndex = 41751u;
#pragma pack(push, 1)
class CriFsServer : public ::CriWare::CriMonoBehaviour {
public:
    ::Il2CppList<::CriWare::CriFsRequest*>* requestList; // 0x28
    ::System::Int32 _installBufferSize_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::CriWare::CriFsServer** StaticGet__instance() noexcept {
        return reinterpret_cast<::CriWare::CriFsServer**>(::Il2CppClass::GetStaticFieldFromIndex(CriFsServer_TypeDefinitionIndex, 0x29BC0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E563F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSSERVER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSSERVER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_instance = ::CriWare::CriFsServer* (*)(const ::MethodInfo*);
    struct Hook_get_instance { static constexpr ::std::uintptr_t rva = 0x17E55410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_instance"; using Fn = Fn_get_instance; };
    static ::CriWare::CriFsServer* get_instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSSERVER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriFsServer* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSSERVER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_installBufferSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_installBufferSize { static constexpr ::std::uintptr_t rva = 0x17E55560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_installBufferSize"; using Fn = Fn_get_installBufferSize; };
    ::System::Int32 get_installBufferSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSSERVER_GET_INSTALLBUFFERSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSSERVER_GET_INSTALLBUFFERSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_installBufferSize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_installBufferSize { static constexpr ::std::uintptr_t rva = 0x17E55570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_installBufferSize"; using Fn = Fn_set_installBufferSize; };
    ::System::Void set_installBufferSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSSERVER_SET_INSTALLBUFFERSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSSERVER_SET_INSTALLBUFFERSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateInstance = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_CreateInstance { static constexpr ::std::uintptr_t rva = 0x17E55430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInstance"; using Fn = Fn_CreateInstance; };
    static ::System::Void CreateInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSSERVER_CREATEINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSSERVER_CREATEINSTANCE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DestroyInstance = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DestroyInstance { static constexpr ::std::uintptr_t rva = 0x17E54C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyInstance"; using Fn = Fn_DestroyInstance; };
    static ::System::Void DestroyInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSSERVER_DESTROYINSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSSERVER_DESTROYINSTANCE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x17E55580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSSERVER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSSERVER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x17E55720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSSERVER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSSERVER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CriInternalUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CriInternalUpdate { static constexpr ::std::uintptr_t rva = 0x17E55870u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CriInternalUpdate"; using Fn = Fn_CriInternalUpdate; };
    ::System::Void CriInternalUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSSERVER_CRIINTERNALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSSERVER_CRIINTERNALUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CriInternalUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_CriInternalLateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CriInternalLateUpdate { static constexpr ::std::uintptr_t rva = 0x17E55B10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CriInternalLateUpdate"; using Fn = Fn_CriInternalLateUpdate; };
    ::System::Void CriInternalLateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSSERVER_CRIINTERNALLATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSSERVER_CRIINTERNALLATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CriInternalLateUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_AddRequest = ::System::Void (*)(void*, ::CriWare::CriFsRequest*, const ::MethodInfo*);
    struct Hook_AddRequest { static constexpr ::std::uintptr_t rva = 0x17E55B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddRequest"; using Fn = Fn_AddRequest; };
    ::System::Void AddRequest(::CriWare::CriFsRequest* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSSERVER_ADDREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriFsRequest*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSSERVER_ADDREQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadFile = ::CriWare::CriFsLoadFileRequest* (*)(void*, ::CriWare::CriFsBinder*, ::System::String*, ::CriWare::CriFsRequest__DoneDelegate*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LoadFile { static constexpr ::std::uintptr_t rva = 0x17E55BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFile"; using Fn = Fn_LoadFile; };
    ::CriWare::CriFsLoadFileRequest* LoadFile(::CriWare::CriFsBinder* a1, ::System::String* a2, ::CriWare::CriFsRequest__DoneDelegate* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSSERVER_LOADFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriFsLoadFileRequest* (*)(void*, ::CriWare::CriFsBinder*, ::System::String*, ::CriWare::CriFsRequest__DoneDelegate*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSSERVER_LOADFILE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_LoadAssetBundle = ::CriWare::CriFsLoadAssetBundleRequest* (*)(void*, ::CriWare::CriFsBinder*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LoadAssetBundle { static constexpr ::std::uintptr_t rva = 0x17E55CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAssetBundle"; using Fn = Fn_LoadAssetBundle; };
    ::CriWare::CriFsLoadAssetBundleRequest* LoadAssetBundle(::CriWare::CriFsBinder* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSSERVER_LOADASSETBUNDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriFsLoadAssetBundleRequest* (*)(void*, ::CriWare::CriFsBinder*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSSERVER_LOADASSETBUNDLE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Install = ::CriWare::CriFsInstallRequest* (*)(void*, ::CriWare::CriFsBinder*, ::System::String*, ::System::String*, ::CriWare::CriFsRequest__DoneDelegate*, const ::MethodInfo*);
    struct Hook_Install { static constexpr ::std::uintptr_t rva = 0x17E55E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Install"; using Fn = Fn_Install; };
    ::CriWare::CriFsInstallRequest* Install(::CriWare::CriFsBinder* a1, ::System::String* a2, ::System::String* a3, ::CriWare::CriFsRequest__DoneDelegate* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSSERVER_INSTALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriFsInstallRequest* (*)(void*, ::CriWare::CriFsBinder*, ::System::String*, ::System::String*, ::CriWare::CriFsRequest__DoneDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSSERVER_INSTALL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_WebInstall = ::CriWare::CriFsInstallRequest* (*)(void*, ::System::String*, ::System::String*, ::CriWare::CriFsRequest__DoneDelegate*, const ::MethodInfo*);
    struct Hook_WebInstall { static constexpr ::std::uintptr_t rva = 0x17E55E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WebInstall"; using Fn = Fn_WebInstall; };
    ::CriWare::CriFsInstallRequest* WebInstall(::System::String* a1, ::System::String* a2, ::CriWare::CriFsRequest__DoneDelegate* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSSERVER_WEBINSTALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriFsInstallRequest* (*)(void*, ::System::String*, ::System::String*, ::CriWare::CriFsRequest__DoneDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSSERVER_WEBINSTALL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BindCpk = ::CriWare::CriFsBindRequest* (*)(void*, ::CriWare::CriFsBinder*, ::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*);
    struct Hook_BindCpk { static constexpr ::std::uintptr_t rva = 0x17E560D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindCpk"; using Fn = Fn_BindCpk; };
    ::CriWare::CriFsBindRequest* BindCpk(::CriWare::CriFsBinder* a1, ::CriWare::CriFsBinder* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSSERVER_BINDCPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriFsBindRequest* (*)(void*, ::CriWare::CriFsBinder*, ::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSSERVER_BINDCPK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BindDirectory = ::CriWare::CriFsBindRequest* (*)(void*, ::CriWare::CriFsBinder*, ::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*);
    struct Hook_BindDirectory { static constexpr ::std::uintptr_t rva = 0x17E561D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindDirectory"; using Fn = Fn_BindDirectory; };
    ::CriWare::CriFsBindRequest* BindDirectory(::CriWare::CriFsBinder* a1, ::CriWare::CriFsBinder* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSSERVER_BINDDIRECTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriFsBindRequest* (*)(void*, ::CriWare::CriFsBinder*, ::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSSERVER_BINDDIRECTORY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BindFile = ::CriWare::CriFsBindRequest* (*)(void*, ::CriWare::CriFsBinder*, ::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*);
    struct Hook_BindFile { static constexpr ::std::uintptr_t rva = 0x17E562E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindFile"; using Fn = Fn_BindFile; };
    ::CriWare::CriFsBindRequest* BindFile(::CriWare::CriFsBinder* a1, ::CriWare::CriFsBinder* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSSERVER_BINDFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriFsBindRequest* (*)(void*, ::CriWare::CriFsBinder*, ::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSSERVER_BINDFILE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriFsServer) == 0x38, "CriFsServer size mismatch");
static_assert(offsetof(CriFsServer, requestList) == 0x28, "CriFsServer.requestList offset mismatch");
static_assert(offsetof(CriFsServer, _installBufferSize_k_u_BackingField) == 0x30, "CriFsServer._installBufferSize_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
