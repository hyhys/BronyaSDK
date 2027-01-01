#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIFSUTILITY_LOADFILE_OFFSET UNITYSDK_OFFSET(0x17E56450)
#define CRIWARE_CRIFSUTILITY_LOADFILE_OFFSET_2 UNITYSDK_OFFSET(0x17E56570)
#define CRIWARE_CRIFSUTILITY_LOADFILE_OFFSET_3 UNITYSDK_OFFSET(0x17E56690)
#define CRIWARE_CRIFSUTILITY_LOADASSETBUNDLE_OFFSET UNITYSDK_OFFSET(0x17E567B0)
#define CRIWARE_CRIFSUTILITY_LOADASSETBUNDLE_OFFSET_2 UNITYSDK_OFFSET(0x17E567C0)
#define CRIWARE_CRIFSUTILITY_INSTALL_OFFSET UNITYSDK_OFFSET(0x17E56930)
#define CRIWARE_CRIFSUTILITY_INSTALL_OFFSET_2 UNITYSDK_OFFSET(0x17E56A30)
#define CRIWARE_CRIFSUTILITY_INSTALL_OFFSET_3 UNITYSDK_OFFSET(0x17E56AB0)
#define CRIWARE_CRIFSUTILITY_INSTALL_OFFSET_4 UNITYSDK_OFFSET(0x17E569B0)
#define CRIWARE_CRIFSUTILITY_WEBINSTALL_OFFSET UNITYSDK_OFFSET(0x17E56B30)
#define CRIWARE_CRIFSUTILITY_BINDCPK_OFFSET UNITYSDK_OFFSET(0x17E56C20)
#define CRIWARE_CRIFSUTILITY_BINDCPK_OFFSET_2 UNITYSDK_OFFSET(0x17E56C60)
#define CRIWARE_CRIFSUTILITY_BINDDIRECTORY_OFFSET UNITYSDK_OFFSET(0x17E56CB0)
#define CRIWARE_CRIFSUTILITY_BINDDIRECTORY_OFFSET_2 UNITYSDK_OFFSET(0x17E56CF0)
#define CRIWARE_CRIFSUTILITY_BINDFILE_OFFSET UNITYSDK_OFFSET(0x17E56D40)
#define CRIWARE_CRIFSUTILITY_BINDFILE_OFFSET_2 UNITYSDK_OFFSET(0x17E56D80)
#define CRIWARE_CRIFSUTILITY_SETUSERAGENTSTRING_OFFSET UNITYSDK_OFFSET(0x17E56DD0)
#define CRIWARE_CRIFSUTILITY_SETPROXYSERVER_OFFSET UNITYSDK_OFFSET(0x17E56F10)
#define CRIWARE_CRIFSUTILITY_SETPATHSEPARATOR_OFFSET UNITYSDK_OFFSET(0x17E57050)
#define CRIWARE_CRIFSUTILITY_CRIWAREFF2603B9_OFFSET UNITYSDK_OFFSET(0x17E56E70)
#define CRIWARE_CRIFSUTILITY_CRIWARE54C2A035_OFFSET UNITYSDK_OFFSET(0x17E56FB0)
#define CRIWARE_CRIFSUTILITY_CRIWARE8E4AFE52_OFFSET UNITYSDK_OFFSET(0x17E570F0)

namespace CriWare {
namespace offsets {
struct CriFsUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41749u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LoadFile = 0x17E56450u;
    static constexpr ::std::uintptr_t kRva_LoadFile_2 = 0x17E56570u;
    static constexpr ::std::uintptr_t kRva_LoadFile_3 = 0x17E56690u;
    static constexpr ::std::uintptr_t kRva_LoadAssetBundle = 0x17E567B0u;
    static constexpr ::std::uintptr_t kRva_LoadAssetBundle_2 = 0x17E567C0u;
    static constexpr ::std::uintptr_t kRva_Install = 0x17E56930u;
    static constexpr ::std::uintptr_t kRva_Install_2 = 0x17E56A30u;
    static constexpr ::std::uintptr_t kRva_Install_3 = 0x17E56AB0u;
    static constexpr ::std::uintptr_t kRva_Install_4 = 0x17E569B0u;
    static constexpr ::std::uintptr_t kRva_WebInstall = 0x17E56B30u;
    static constexpr ::std::uintptr_t kRva_BindCpk = 0x17E56C20u;
    static constexpr ::std::uintptr_t kRva_BindCpk_2 = 0x17E56C60u;
    static constexpr ::std::uintptr_t kRva_BindDirectory = 0x17E56CB0u;
    static constexpr ::std::uintptr_t kRva_BindDirectory_2 = 0x17E56CF0u;
    static constexpr ::std::uintptr_t kRva_BindFile = 0x17E56D40u;
    static constexpr ::std::uintptr_t kRva_BindFile_2 = 0x17E56D80u;
    static constexpr ::std::uintptr_t kRva_SetUserAgentString = 0x17E56DD0u;
    static constexpr ::std::uintptr_t kRva_SetProxyServer = 0x17E56F10u;
    static constexpr ::std::uintptr_t kRva_SetPathSeparator = 0x17E57050u;
    static constexpr ::std::uintptr_t kRva_CRIWAREFF2603B9 = 0x17E56E70u;
    static constexpr ::std::uintptr_t kRva_CRIWARE54C2A035 = 0x17E56FB0u;
    static constexpr ::std::uintptr_t kRva_CRIWARE8E4AFE52 = 0x17E570F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriFsUtility_TypeDefinitionIndex = 41749u;
#pragma pack(push, 1)
class CriFsUtility : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LoadFile = ::CriWare::CriFsLoadFileRequest* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LoadFile { static constexpr ::std::uintptr_t rva = 0x17E56450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFile"; using Fn = Fn_LoadFile; };
    static ::CriWare::CriFsLoadFileRequest* LoadFile(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSUTILITY_LOADFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriFsLoadFileRequest* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSUTILITY_LOADFILE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadFile_2 = ::CriWare::CriFsLoadFileRequest* (*)(::System::String*, ::CriWare::CriFsRequest__DoneDelegate*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LoadFile_2 { static constexpr ::std::uintptr_t rva = 0x17E56570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFile"; using Fn = Fn_LoadFile_2; };
    static ::CriWare::CriFsLoadFileRequest* LoadFile_2(::System::String* a1, ::CriWare::CriFsRequest__DoneDelegate* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSUTILITY_LOADFILE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriFsLoadFileRequest* (*)(::System::String*, ::CriWare::CriFsRequest__DoneDelegate*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSUTILITY_LOADFILE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadFile_3 = ::CriWare::CriFsLoadFileRequest* (*)(::CriWare::CriFsBinder*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LoadFile_3 { static constexpr ::std::uintptr_t rva = 0x17E56690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadFile"; using Fn = Fn_LoadFile_3; };
    static ::CriWare::CriFsLoadFileRequest* LoadFile_3(::CriWare::CriFsBinder* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSUTILITY_LOADFILE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriFsLoadFileRequest* (*)(::CriWare::CriFsBinder*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSUTILITY_LOADFILE_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LoadAssetBundle = ::CriWare::CriFsLoadAssetBundleRequest* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LoadAssetBundle { static constexpr ::std::uintptr_t rva = 0x17E567B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAssetBundle"; using Fn = Fn_LoadAssetBundle; };
    static ::CriWare::CriFsLoadAssetBundleRequest* LoadAssetBundle(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSUTILITY_LOADASSETBUNDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriFsLoadAssetBundleRequest* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSUTILITY_LOADASSETBUNDLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LoadAssetBundle_2 = ::CriWare::CriFsLoadAssetBundleRequest* (*)(::CriWare::CriFsBinder*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LoadAssetBundle_2 { static constexpr ::std::uintptr_t rva = 0x17E567C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadAssetBundle"; using Fn = Fn_LoadAssetBundle_2; };
    static ::CriWare::CriFsLoadAssetBundleRequest* LoadAssetBundle_2(::CriWare::CriFsBinder* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSUTILITY_LOADASSETBUNDLE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriFsLoadAssetBundleRequest* (*)(::CriWare::CriFsBinder*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSUTILITY_LOADASSETBUNDLE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Install = ::CriWare::CriFsInstallRequest* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Install { static constexpr ::std::uintptr_t rva = 0x17E56930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Install"; using Fn = Fn_Install; };
    static ::CriWare::CriFsInstallRequest* Install(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSUTILITY_INSTALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriFsInstallRequest* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSUTILITY_INSTALL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Install_2 = ::CriWare::CriFsInstallRequest* (*)(::System::String*, ::System::String*, ::CriWare::CriFsRequest__DoneDelegate*, const ::MethodInfo*);
    struct Hook_Install_2 { static constexpr ::std::uintptr_t rva = 0x17E56A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Install"; using Fn = Fn_Install_2; };
    static ::CriWare::CriFsInstallRequest* Install_2(::System::String* a1, ::System::String* a2, ::CriWare::CriFsRequest__DoneDelegate* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSUTILITY_INSTALL_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriFsInstallRequest* (*)(::System::String*, ::System::String*, ::CriWare::CriFsRequest__DoneDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSUTILITY_INSTALL_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Install_3 = ::CriWare::CriFsInstallRequest* (*)(::CriWare::CriFsBinder*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Install_3 { static constexpr ::std::uintptr_t rva = 0x17E56AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Install"; using Fn = Fn_Install_3; };
    static ::CriWare::CriFsInstallRequest* Install_3(::CriWare::CriFsBinder* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSUTILITY_INSTALL_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriFsInstallRequest* (*)(::CriWare::CriFsBinder*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSUTILITY_INSTALL_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Install_4 = ::CriWare::CriFsInstallRequest* (*)(::CriWare::CriFsBinder*, ::System::String*, ::System::String*, ::CriWare::CriFsRequest__DoneDelegate*, const ::MethodInfo*);
    struct Hook_Install_4 { static constexpr ::std::uintptr_t rva = 0x17E569B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Install"; using Fn = Fn_Install_4; };
    static ::CriWare::CriFsInstallRequest* Install_4(::CriWare::CriFsBinder* a1, ::System::String* a2, ::System::String* a3, ::CriWare::CriFsRequest__DoneDelegate* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSUTILITY_INSTALL_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriFsInstallRequest* (*)(::CriWare::CriFsBinder*, ::System::String*, ::System::String*, ::CriWare::CriFsRequest__DoneDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSUTILITY_INSTALL_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_WebInstall = ::CriWare::CriFsInstallRequest* (*)(::System::String*, ::System::String*, ::CriWare::CriFsRequest__DoneDelegate*, const ::MethodInfo*);
    struct Hook_WebInstall { static constexpr ::std::uintptr_t rva = 0x17E56B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WebInstall"; using Fn = Fn_WebInstall; };
    static ::CriWare::CriFsInstallRequest* WebInstall(::System::String* a1, ::System::String* a2, ::CriWare::CriFsRequest__DoneDelegate* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSUTILITY_WEBINSTALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriFsInstallRequest* (*)(::System::String*, ::System::String*, ::CriWare::CriFsRequest__DoneDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSUTILITY_WEBINSTALL_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BindCpk = ::CriWare::CriFsBindRequest* (*)(::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*);
    struct Hook_BindCpk { static constexpr ::std::uintptr_t rva = 0x17E56C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindCpk"; using Fn = Fn_BindCpk; };
    static ::CriWare::CriFsBindRequest* BindCpk(::CriWare::CriFsBinder* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSUTILITY_BINDCPK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriFsBindRequest* (*)(::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSUTILITY_BINDCPK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BindCpk_2 = ::CriWare::CriFsBindRequest* (*)(::CriWare::CriFsBinder*, ::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*);
    struct Hook_BindCpk_2 { static constexpr ::std::uintptr_t rva = 0x17E56C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindCpk"; using Fn = Fn_BindCpk_2; };
    static ::CriWare::CriFsBindRequest* BindCpk_2(::CriWare::CriFsBinder* a1, ::CriWare::CriFsBinder* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSUTILITY_BINDCPK_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriFsBindRequest* (*)(::CriWare::CriFsBinder*, ::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSUTILITY_BINDCPK_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BindDirectory = ::CriWare::CriFsBindRequest* (*)(::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*);
    struct Hook_BindDirectory { static constexpr ::std::uintptr_t rva = 0x17E56CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindDirectory"; using Fn = Fn_BindDirectory; };
    static ::CriWare::CriFsBindRequest* BindDirectory(::CriWare::CriFsBinder* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSUTILITY_BINDDIRECTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriFsBindRequest* (*)(::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSUTILITY_BINDDIRECTORY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BindDirectory_2 = ::CriWare::CriFsBindRequest* (*)(::CriWare::CriFsBinder*, ::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*);
    struct Hook_BindDirectory_2 { static constexpr ::std::uintptr_t rva = 0x17E56CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindDirectory"; using Fn = Fn_BindDirectory_2; };
    static ::CriWare::CriFsBindRequest* BindDirectory_2(::CriWare::CriFsBinder* a1, ::CriWare::CriFsBinder* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSUTILITY_BINDDIRECTORY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriFsBindRequest* (*)(::CriWare::CriFsBinder*, ::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSUTILITY_BINDDIRECTORY_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_BindFile = ::CriWare::CriFsBindRequest* (*)(::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*);
    struct Hook_BindFile { static constexpr ::std::uintptr_t rva = 0x17E56D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindFile"; using Fn = Fn_BindFile; };
    static ::CriWare::CriFsBindRequest* BindFile(::CriWare::CriFsBinder* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSUTILITY_BINDFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriFsBindRequest* (*)(::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSUTILITY_BINDFILE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BindFile_2 = ::CriWare::CriFsBindRequest* (*)(::CriWare::CriFsBinder*, ::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*);
    struct Hook_BindFile_2 { static constexpr ::std::uintptr_t rva = 0x17E56D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindFile"; using Fn = Fn_BindFile_2; };
    static ::CriWare::CriFsBindRequest* BindFile_2(::CriWare::CriFsBinder* a1, ::CriWare::CriFsBinder* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSUTILITY_BINDFILE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriFsBindRequest* (*)(::CriWare::CriFsBinder*, ::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSUTILITY_BINDFILE_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetUserAgentString = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SetUserAgentString { static constexpr ::std::uintptr_t rva = 0x17E56DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUserAgentString"; using Fn = Fn_SetUserAgentString; };
    static ::System::Void SetUserAgentString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSUTILITY_SETUSERAGENTSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSUTILITY_SETUSERAGENTSTRING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetProxyServer = ::System::Void (*)(::System::String*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_SetProxyServer { static constexpr ::std::uintptr_t rva = 0x17E56F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProxyServer"; using Fn = Fn_SetProxyServer; };
    static ::System::Void SetProxyServer(::System::String* a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSUTILITY_SETPROXYSERVER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSUTILITY_SETPROXYSERVER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetPathSeparator = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_SetPathSeparator { static constexpr ::std::uintptr_t rva = 0x17E57050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPathSeparator"; using Fn = Fn_SetPathSeparator; };
    static ::System::Void SetPathSeparator(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSUTILITY_SETPATHSEPARATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSUTILITY_SETPATHSEPARATOR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CRIWAREFF2603B9 = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CRIWAREFF2603B9 { static constexpr ::std::uintptr_t rva = 0x17E56E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWAREFF2603B9"; using Fn = Fn_CRIWAREFF2603B9; };
    static ::System::Boolean CRIWAREFF2603B9(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSUTILITY_CRIWAREFF2603B9_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSUTILITY_CRIWAREFF2603B9_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CRIWARE54C2A035 = ::System::Boolean (*)(::System::String*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_CRIWARE54C2A035 { static constexpr ::std::uintptr_t rva = 0x17E56FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE54C2A035"; using Fn = Fn_CRIWARE54C2A035; };
    static ::System::Boolean CRIWARE54C2A035(::System::String* a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSUTILITY_CRIWARE54C2A035_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSUTILITY_CRIWARE54C2A035_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CRIWARE8E4AFE52 = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_CRIWARE8E4AFE52 { static constexpr ::std::uintptr_t rva = 0x17E570F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE8E4AFE52"; using Fn = Fn_CRIWARE8E4AFE52; };
    static ::System::Boolean CRIWARE8E4AFE52(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSUTILITY_CRIWARE8E4AFE52_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSUTILITY_CRIWARE8E4AFE52_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriFsUtility) == 0x10, "CriFsUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
