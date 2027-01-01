#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriFsRequest.h"

#define CRIWARE_CRIFSLOADASSETBUNDLEREQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0x17E52230)
#define CRIWARE_CRIFSLOADASSETBUNDLEREQUEST_GET_PATH_OFFSET UNITYSDK_OFFSET(0x17E521F0)
#define CRIWARE_CRIFSLOADASSETBUNDLEREQUEST_SET_PATH_OFFSET UNITYSDK_OFFSET(0x17E52200)
#define CRIWARE_CRIFSLOADASSETBUNDLEREQUEST_GET_ASSETBUNDLE_OFFSET UNITYSDK_OFFSET(0x17E52210)
#define CRIWARE_CRIFSLOADASSETBUNDLEREQUEST_SET_ASSETBUNDLE_OFFSET UNITYSDK_OFFSET(0x17E52220)
#define CRIWARE_CRIFSLOADASSETBUNDLEREQUEST_UPDATE_OFFSET UNITYSDK_OFFSET(0x17E522A0)
#define CRIWARE_CRIFSLOADASSETBUNDLEREQUEST_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17E523A0)

namespace CriWare {
namespace offsets {
struct CriFsLoadAssetBundleRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41743u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_loadFileReq = 0x38u;
    static constexpr ::std::size_t kField__path_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_assetBundleReq = 0x48u;
    static constexpr ::std::size_t kField__assetBundle_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E52230u;
    static constexpr ::std::uintptr_t kRva_get_path = 0x17E521F0u;
    static constexpr ::std::uintptr_t kRva_set_path = 0x17E52200u;
    static constexpr ::std::uintptr_t kRva_get_assetBundle = 0x17E52210u;
    static constexpr ::std::uintptr_t kRva_set_assetBundle = 0x17E52220u;
    static constexpr ::std::uintptr_t kRva_Update = 0x17E522A0u;
    static constexpr int kSlot_Update = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17E523A0u;
    static constexpr int kSlot_Dispose = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriFsLoadAssetBundleRequest_TypeDefinitionIndex = 41743u;
#pragma pack(push, 1)
class CriFsLoadAssetBundleRequest : public ::CriWare::CriFsRequest {
public:
    ::CriWare::CriFsLoadFileRequest* loadFileReq; // 0x38
    ::System::String* _path_k_u_BackingField; // 0x40
    ::UnityEngine::AssetBundleCreateRequest* assetBundleReq; // 0x48
    ::UnityEngine::AssetBundle* _assetBundle_k_u_BackingField; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CriWare::CriFsBinder*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E52230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CriWare::CriFsBinder* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADASSETBUNDLEREQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriFsBinder*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADASSETBUNDLEREQUEST_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_path = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_path { static constexpr ::std::uintptr_t rva = 0x17E521F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_path"; using Fn = Fn_get_path; };
    ::System::String* get_path(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADASSETBUNDLEREQUEST_GET_PATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADASSETBUNDLEREQUEST_GET_PATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_path = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_path { static constexpr ::std::uintptr_t rva = 0x17E52200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_path"; using Fn = Fn_set_path; };
    ::System::Void set_path(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADASSETBUNDLEREQUEST_SET_PATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADASSETBUNDLEREQUEST_SET_PATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_assetBundle = ::UnityEngine::AssetBundle* (*)(void*, const ::MethodInfo*);
    struct Hook_get_assetBundle { static constexpr ::std::uintptr_t rva = 0x17E52210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_assetBundle"; using Fn = Fn_get_assetBundle; };
    ::UnityEngine::AssetBundle* get_assetBundle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADASSETBUNDLEREQUEST_GET_ASSETBUNDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AssetBundle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADASSETBUNDLEREQUEST_GET_ASSETBUNDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_assetBundle = ::System::Void (*)(void*, ::UnityEngine::AssetBundle*, const ::MethodInfo*);
    struct Hook_set_assetBundle { static constexpr ::std::uintptr_t rva = 0x17E52220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_assetBundle"; using Fn = Fn_set_assetBundle; };
    ::System::Void set_assetBundle(::UnityEngine::AssetBundle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADASSETBUNDLEREQUEST_SET_ASSETBUNDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::AssetBundle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADASSETBUNDLEREQUEST_SET_ASSETBUNDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x17E522A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADASSETBUNDLEREQUEST_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADASSETBUNDLEREQUEST_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17E523A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADASSETBUNDLEREQUEST_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADASSETBUNDLEREQUEST_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriFsLoadAssetBundleRequest) == 0x58, "CriFsLoadAssetBundleRequest size mismatch");
static_assert(offsetof(CriFsLoadAssetBundleRequest, loadFileReq) == 0x38, "CriFsLoadAssetBundleRequest.loadFileReq offset mismatch");
static_assert(offsetof(CriFsLoadAssetBundleRequest, _path_k_u_BackingField) == 0x40, "CriFsLoadAssetBundleRequest._path_k_u_BackingField offset mismatch");
static_assert(offsetof(CriFsLoadAssetBundleRequest, assetBundleReq) == 0x48, "CriFsLoadAssetBundleRequest.assetBundleReq offset mismatch");
static_assert(offsetof(CriFsLoadAssetBundleRequest, _assetBundle_k_u_BackingField) == 0x50, "CriFsLoadAssetBundleRequest._assetBundle_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
