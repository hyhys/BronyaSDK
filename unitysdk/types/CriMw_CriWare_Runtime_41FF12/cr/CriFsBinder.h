#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriDisposable.h"

#define CRIWARE_CRIFSBINDER_CTOR_OFFSET UNITYSDK_OFFSET(0x17E4F2F0)
#define CRIWARE_CRIFSBINDER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17E4F560)
#define CRIWARE_CRIFSBINDER_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x17E4F670)
#define CRIWARE_CRIFSBINDER_BINDCPK_OFFSET UNITYSDK_OFFSET(0x17E4ECE0)
#define CRIWARE_CRIFSBINDER_BINDDIRECTORY_OFFSET UNITYSDK_OFFSET(0x17E4EDD0)
#define CRIWARE_CRIFSBINDER_BINDFILE_OFFSET UNITYSDK_OFFSET(0x17E4EEC0)
#define CRIWARE_CRIFSBINDER_BINDFILESECTION_OFFSET UNITYSDK_OFFSET(0x17E4FA20)
#define CRIWARE_CRIFSBINDER_UNBIND_OFFSET UNITYSDK_OFFSET(0x17E4FC90)
#define CRIWARE_CRIFSBINDER_GETSTATUS_OFFSET UNITYSDK_OFFSET(0x17E4F170)
#define CRIWARE_CRIFSBINDER_GETFILESIZE_OFFSET UNITYSDK_OFFSET(0x17E4FEC0)
#define CRIWARE_CRIFSBINDER_GETFILESIZE_OFFSET_2 UNITYSDK_OFFSET(0x17E50040)
#define CRIWARE_CRIFSBINDER_GETCONTENTSFILEINFO_OFFSET UNITYSDK_OFFSET(0x17E50180)
#define CRIWARE_CRIFSBINDER_GETCONTENTSFILEINFO_OFFSET_2 UNITYSDK_OFFSET(0x17E505E0)
#define CRIWARE_CRIFSBINDER_GETCONTENTSFILEINFOBYINDEX_OFFSET UNITYSDK_OFFSET(0x17E508C0)
#define CRIWARE_CRIFSBINDER_GETNUMCONTENTSFILES_OFFSET UNITYSDK_OFFSET(0x17E50CA0)
#define CRIWARE_CRIFSBINDER_SETPRIORITY_OFFSET UNITYSDK_OFFSET(0x17E50DA0)
#define CRIWARE_CRIFSBINDER_GET_NATIVEHANDLE_OFFSET UNITYSDK_OFFSET(0x17E50F50)
#define CRIWARE_CRIFSBINDER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x17E50F60)
#define CRIWARE_CRIFSBINDER_CRIFSBINDER_CREATE_OFFSET UNITYSDK_OFFSET(0x17E4F4E0)
#define CRIWARE_CRIFSBINDER_CRIFSBINDER_DESTROY_OFFSET UNITYSDK_OFFSET(0x17E4F730)
#define CRIWARE_CRIFSBINDER_CRIFSBINDER_BINDCPK_OFFSET UNITYSDK_OFFSET(0x17E4F7B0)
#define CRIWARE_CRIFSBINDER_CRIFSBINDER_BINDDIRECTORY_OFFSET UNITYSDK_OFFSET(0x17E4F880)
#define CRIWARE_CRIFSBINDER_CRIFSBINDER_BINDFILE_OFFSET UNITYSDK_OFFSET(0x17E4F950)
#define CRIWARE_CRIFSBINDER_CRIFSBINDER_BINDFILESECTION_OFFSET UNITYSDK_OFFSET(0x17E4FB70)
#define CRIWARE_CRIFSBINDER_CRIFSBINDER_UNBIND_OFFSET UNITYSDK_OFFSET(0x17E4FDB0)
#define CRIWARE_CRIFSBINDER_CRIFSBINDER_GETSTATUS_OFFSET UNITYSDK_OFFSET(0x17E4FE30)
#define CRIWARE_CRIFSBINDER_CRIFSBINDER_GETFILESIZE_OFFSET UNITYSDK_OFFSET(0x17E4FF90)
#define CRIWARE_CRIFSBINDER_CRIFSBINDER_GETFILESIZEBYID_OFFSET UNITYSDK_OFFSET(0x17E500F0)
#define CRIWARE_CRIFSBINDER_CRIFSBINDER_SETPRIORITY_OFFSET UNITYSDK_OFFSET(0x17E50ED0)
#define CRIWARE_CRIFSBINDER_CRIFSBINDER_GETCONTENTSFILEINFO_OFFSET UNITYSDK_OFFSET(0x17E503F0)
#define CRIWARE_CRIFSBINDER_CRIFSBINDER_GETCONTENTSFILEINFOBYID_OFFSET UNITYSDK_OFFSET(0x17E50830)
#define CRIWARE_CRIFSBINDER_CRIFSBINDER_GETCONTENTSFILEINFOBYINDEX_OFFSET UNITYSDK_OFFSET(0x17E50C00)
#define CRIWARE_CRIFSBINDER_CRIWARE2DDC95C4_OFFSET UNITYSDK_OFFSET(0x17E50D20)

namespace CriWare {
namespace offsets {
struct CriFsBinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41735u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_handle = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E4F2F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17E4F560u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x17E4F670u;
    static constexpr ::std::uintptr_t kRva_BindCpk = 0x17E4ECE0u;
    static constexpr ::std::uintptr_t kRva_BindDirectory = 0x17E4EDD0u;
    static constexpr ::std::uintptr_t kRva_BindFile = 0x17E4EEC0u;
    static constexpr ::std::uintptr_t kRva_BindFileSection = 0x17E4FA20u;
    static constexpr ::std::uintptr_t kRva_Unbind = 0x17E4FC90u;
    static constexpr ::std::uintptr_t kRva_GetStatus = 0x17E4F170u;
    static constexpr ::std::uintptr_t kRva_GetFileSize_ = 0x17E4FEC0u;
    static constexpr ::std::uintptr_t kRva_GetFileSize__2 = 0x17E50040u;
    static constexpr ::std::uintptr_t kRva_GetContentsFileInfo = 0x17E50180u;
    static constexpr ::std::uintptr_t kRva_GetContentsFileInfo_2 = 0x17E505E0u;
    static constexpr ::std::uintptr_t kRva_GetContentsFileInfoByIndex = 0x17E508C0u;
    static constexpr ::std::uintptr_t kRva_GetNumContentsFiles = 0x17E50CA0u;
    static constexpr ::std::uintptr_t kRva_SetPriority = 0x17E50DA0u;
    static constexpr ::std::uintptr_t kRva_get_nativeHandle = 0x17E50F50u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x17E50F60u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_criFsBinder_Create = 0x17E4F4E0u;
    static constexpr ::std::uintptr_t kRva_criFsBinder_Destroy = 0x17E4F730u;
    static constexpr ::std::uintptr_t kRva_criFsBinder_BindCpk = 0x17E4F7B0u;
    static constexpr ::std::uintptr_t kRva_criFsBinder_BindDirectory = 0x17E4F880u;
    static constexpr ::std::uintptr_t kRva_criFsBinder_BindFile = 0x17E4F950u;
    static constexpr ::std::uintptr_t kRva_criFsBinder_BindFileSection = 0x17E4FB70u;
    static constexpr ::std::uintptr_t kRva_criFsBinder_Unbind = 0x17E4FDB0u;
    static constexpr ::std::uintptr_t kRva_criFsBinder_GetStatus = 0x17E4FE30u;
    static constexpr ::std::uintptr_t kRva_criFsBinder_GetFileSize = 0x17E4FF90u;
    static constexpr ::std::uintptr_t kRva_criFsBinder_GetFileSizeById = 0x17E500F0u;
    static constexpr ::std::uintptr_t kRva_criFsBinder_SetPriority = 0x17E50ED0u;
    static constexpr ::std::uintptr_t kRva_criFsBinder_GetContentsFileInfo = 0x17E503F0u;
    static constexpr ::std::uintptr_t kRva_criFsBinder_GetContentsFileInfoById = 0x17E50830u;
    static constexpr ::std::uintptr_t kRva_criFsBinder_GetContentsFileInfoByIndex = 0x17E50C00u;
    static constexpr ::std::uintptr_t kRva_CRIWARE2DDC95C4 = 0x17E50D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriFsBinder_TypeDefinitionIndex = 41735u;
#pragma pack(push, 1)
class CriFsBinder : public ::CriWare::CriDisposable {
public:
    using Status = ::CriWare::CriFsBinder__Status;
    using ContentsFileInfo = ::CriWare::CriFsBinder__ContentsFileInfo;
    ::System::IntPtr handle; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E4F2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17E4F560u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x17E4F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindCpk = ::System::UInt32 (*)(void*, ::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*);
    struct Hook_BindCpk { static constexpr ::std::uintptr_t rva = 0x17E4ECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindCpk"; using Fn = Fn_BindCpk; };
    ::System::UInt32 BindCpk(::CriWare::CriFsBinder* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_BINDCPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_BINDCPK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BindDirectory = ::System::UInt32 (*)(void*, ::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*);
    struct Hook_BindDirectory { static constexpr ::std::uintptr_t rva = 0x17E4EDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindDirectory"; using Fn = Fn_BindDirectory; };
    ::System::UInt32 BindDirectory(::CriWare::CriFsBinder* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_BINDDIRECTORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_BINDDIRECTORY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BindFile = ::System::UInt32 (*)(void*, ::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*);
    struct Hook_BindFile { static constexpr ::std::uintptr_t rva = 0x17E4EEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindFile"; using Fn = Fn_BindFile; };
    ::System::UInt32 BindFile(::CriWare::CriFsBinder* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_BINDFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_BINDFILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BindFileSection = ::System::UInt32 (*)(void*, ::CriWare::CriFsBinder*, ::System::String*, ::System::UInt64, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_BindFileSection { static constexpr ::std::uintptr_t rva = 0x17E4FA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindFileSection"; using Fn = Fn_BindFileSection; };
    ::System::UInt32 BindFileSection(::CriWare::CriFsBinder* a1, ::System::String* a2, ::System::UInt64 a3, ::System::Int32 a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_BINDFILESECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::CriWare::CriFsBinder*, ::System::String*, ::System::UInt64, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_BINDFILESECTION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Unbind = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Unbind { static constexpr ::std::uintptr_t rva = 0x17E4FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unbind"; using Fn = Fn_Unbind; };
    static ::System::Void Unbind(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_UNBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_UNBIND_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetStatus = ::CriWare::CriFsBinder__Status (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetStatus { static constexpr ::std::uintptr_t rva = 0x17E4F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStatus"; using Fn = Fn_GetStatus; };
    static ::CriWare::CriFsBinder__Status GetStatus(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_GETSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriFsBinder__Status (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_GETSTATUS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFileSize_ = ::System::Int64 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetFileSize_ { static constexpr ::std::uintptr_t rva = 0x17E4FEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFileSize"; using Fn = Fn_GetFileSize_; };
    ::System::Int64 GetFileSize_(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_GETFILESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_GETFILESIZE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFileSize__2 = ::System::Int64 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetFileSize__2 { static constexpr ::std::uintptr_t rva = 0x17E50040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFileSize"; using Fn = Fn_GetFileSize__2; };
    ::System::Int64 GetFileSize__2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_GETFILESIZE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_GETFILESIZE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetContentsFileInfo = ::System::Boolean (*)(void*, ::System::String*, ::CriWare::CriFsBinder__ContentsFileInfo*, const ::MethodInfo*);
    struct Hook_GetContentsFileInfo { static constexpr ::std::uintptr_t rva = 0x17E50180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContentsFileInfo"; using Fn = Fn_GetContentsFileInfo; };
    ::System::Boolean GetContentsFileInfo(::System::String* a1, ::CriWare::CriFsBinder__ContentsFileInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_GETCONTENTSFILEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::CriWare::CriFsBinder__ContentsFileInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_GETCONTENTSFILEINFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetContentsFileInfo_2 = ::System::Boolean (*)(void*, ::System::Int32, ::CriWare::CriFsBinder__ContentsFileInfo*, const ::MethodInfo*);
    struct Hook_GetContentsFileInfo_2 { static constexpr ::std::uintptr_t rva = 0x17E505E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContentsFileInfo"; using Fn = Fn_GetContentsFileInfo_2; };
    ::System::Boolean GetContentsFileInfo_2(::System::Int32 a1, ::CriWare::CriFsBinder__ContentsFileInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_GETCONTENTSFILEINFO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::CriWare::CriFsBinder__ContentsFileInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_GETCONTENTSFILEINFO_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetContentsFileInfoByIndex = ::System::Boolean (*)(::System::UInt32, ::System::Int32, ::System::Int32, ::Il2CppArray<::CriWare::CriFsBinder__ContentsFileInfo>**, const ::MethodInfo*);
    struct Hook_GetContentsFileInfoByIndex { static constexpr ::std::uintptr_t rva = 0x17E508C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetContentsFileInfoByIndex"; using Fn = Fn_GetContentsFileInfoByIndex; };
    static ::System::Boolean GetContentsFileInfoByIndex(::System::UInt32 a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::CriWare::CriFsBinder__ContentsFileInfo>** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_GETCONTENTSFILEINFOBYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::Int32, ::System::Int32, ::Il2CppArray<::CriWare::CriFsBinder__ContentsFileInfo>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_GETCONTENTSFILEINFOBYINDEX_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetNumContentsFiles = ::System::Int32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNumContentsFiles { static constexpr ::std::uintptr_t rva = 0x17E50CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumContentsFiles"; using Fn = Fn_GetNumContentsFiles; };
    static ::System::Int32 GetNumContentsFiles(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_GETNUMCONTENTSFILES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_GETNUMCONTENTSFILES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetPriority = ::System::Void (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetPriority { static constexpr ::std::uintptr_t rva = 0x17E50DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPriority"; using Fn = Fn_SetPriority; };
    static ::System::Void SetPriority(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_SETPRIORITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_SETPRIORITY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_nativeHandle = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_nativeHandle { static constexpr ::std::uintptr_t rva = 0x17E50F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_nativeHandle"; using Fn = Fn_get_nativeHandle; };
    ::System::IntPtr get_nativeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_GET_NATIVEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_GET_NATIVEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x17E50F60u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_criFsBinder_Create = ::System::UInt32 (*)(::System::IntPtr*, const ::MethodInfo*);
    struct Hook_criFsBinder_Create { static constexpr ::std::uintptr_t rva = 0x17E4F4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsBinder_Create"; using Fn = Fn_criFsBinder_Create; };
    static ::System::UInt32 criFsBinder_Create(::System::IntPtr* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_CRIFSBINDER_CREATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::IntPtr*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_CRIFSBINDER_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criFsBinder_Destroy = ::System::UInt32 (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_criFsBinder_Destroy { static constexpr ::std::uintptr_t rva = 0x17E4F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsBinder_Destroy"; using Fn = Fn_criFsBinder_Destroy; };
    static ::System::UInt32 criFsBinder_Destroy(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_CRIFSBINDER_DESTROY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_CRIFSBINDER_DESTROY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criFsBinder_BindCpk = ::System::UInt32 (*)(::System::IntPtr, ::System::IntPtr, ::System::String*, ::System::IntPtr, ::System::Int32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_criFsBinder_BindCpk { static constexpr ::std::uintptr_t rva = 0x17E4F7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsBinder_BindCpk"; using Fn = Fn_criFsBinder_BindCpk; };
    static ::System::UInt32 criFsBinder_BindCpk(::System::IntPtr a1, ::System::IntPtr a2, ::System::String* a3, ::System::IntPtr a4, ::System::Int32 a5, ::System::UInt32* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_CRIFSBINDER_BINDCPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::IntPtr, ::System::IntPtr, ::System::String*, ::System::IntPtr, ::System::Int32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_CRIFSBINDER_BINDCPK_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_criFsBinder_BindDirectory = ::System::UInt32 (*)(::System::IntPtr, ::System::IntPtr, ::System::String*, ::System::IntPtr, ::System::Int32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_criFsBinder_BindDirectory { static constexpr ::std::uintptr_t rva = 0x17E4F880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsBinder_BindDirectory"; using Fn = Fn_criFsBinder_BindDirectory; };
    static ::System::UInt32 criFsBinder_BindDirectory(::System::IntPtr a1, ::System::IntPtr a2, ::System::String* a3, ::System::IntPtr a4, ::System::Int32 a5, ::System::UInt32* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_CRIFSBINDER_BINDDIRECTORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::IntPtr, ::System::IntPtr, ::System::String*, ::System::IntPtr, ::System::Int32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_CRIFSBINDER_BINDDIRECTORY_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_criFsBinder_BindFile = ::System::UInt32 (*)(::System::IntPtr, ::System::IntPtr, ::System::String*, ::System::IntPtr, ::System::Int32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_criFsBinder_BindFile { static constexpr ::std::uintptr_t rva = 0x17E4F950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsBinder_BindFile"; using Fn = Fn_criFsBinder_BindFile; };
    static ::System::UInt32 criFsBinder_BindFile(::System::IntPtr a1, ::System::IntPtr a2, ::System::String* a3, ::System::IntPtr a4, ::System::Int32 a5, ::System::UInt32* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_CRIFSBINDER_BINDFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::IntPtr, ::System::IntPtr, ::System::String*, ::System::IntPtr, ::System::Int32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_CRIFSBINDER_BINDFILE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_criFsBinder_BindFileSection = ::System::UInt32 (*)(::System::IntPtr, ::System::IntPtr, ::System::String*, ::System::UInt64, ::System::Int32, ::System::String*, ::System::IntPtr, ::System::Int32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_criFsBinder_BindFileSection { static constexpr ::std::uintptr_t rva = 0x17E4FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsBinder_BindFileSection"; using Fn = Fn_criFsBinder_BindFileSection; };
    static ::System::UInt32 criFsBinder_BindFileSection(::System::IntPtr a1, ::System::IntPtr a2, ::System::String* a3, ::System::UInt64 a4, ::System::Int32 a5, ::System::String* a6, ::System::IntPtr a7, ::System::Int32 a8, ::System::UInt32* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_CRIFSBINDER_BINDFILESECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::IntPtr, ::System::IntPtr, ::System::String*, ::System::UInt64, ::System::Int32, ::System::String*, ::System::IntPtr, ::System::Int32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_CRIFSBINDER_BINDFILESECTION_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_criFsBinder_Unbind = ::System::Int32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_criFsBinder_Unbind { static constexpr ::std::uintptr_t rva = 0x17E4FDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsBinder_Unbind"; using Fn = Fn_criFsBinder_Unbind; };
    static ::System::Int32 criFsBinder_Unbind(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_CRIFSBINDER_UNBIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_CRIFSBINDER_UNBIND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_criFsBinder_GetStatus = ::System::Int32 (*)(::System::UInt32, ::CriWare::CriFsBinder__Status*, const ::MethodInfo*);
    struct Hook_criFsBinder_GetStatus { static constexpr ::std::uintptr_t rva = 0x17E4FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsBinder_GetStatus"; using Fn = Fn_criFsBinder_GetStatus; };
    static ::System::Int32 criFsBinder_GetStatus(::System::UInt32 a1, ::CriWare::CriFsBinder__Status* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_CRIFSBINDER_GETSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, ::CriWare::CriFsBinder__Status*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_CRIFSBINDER_GETSTATUS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criFsBinder_GetFileSize = ::System::Int32 (*)(::System::IntPtr, ::System::String*, ::System::Int64*, const ::MethodInfo*);
    struct Hook_criFsBinder_GetFileSize { static constexpr ::std::uintptr_t rva = 0x17E4FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsBinder_GetFileSize"; using Fn = Fn_criFsBinder_GetFileSize; };
    static ::System::Int32 criFsBinder_GetFileSize(::System::IntPtr a1, ::System::String* a2, ::System::Int64* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_CRIFSBINDER_GETFILESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::String*, ::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_CRIFSBINDER_GETFILESIZE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criFsBinder_GetFileSizeById = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::Int64*, const ::MethodInfo*);
    struct Hook_criFsBinder_GetFileSizeById { static constexpr ::std::uintptr_t rva = 0x17E500F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsBinder_GetFileSizeById"; using Fn = Fn_criFsBinder_GetFileSizeById; };
    static ::System::Int32 criFsBinder_GetFileSizeById(::System::IntPtr a1, ::System::Int32 a2, ::System::Int64* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_CRIFSBINDER_GETFILESIZEBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::Int64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_CRIFSBINDER_GETFILESIZEBYID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criFsBinder_SetPriority = ::System::Int32 (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_criFsBinder_SetPriority { static constexpr ::std::uintptr_t rva = 0x17E50ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsBinder_SetPriority"; using Fn = Fn_criFsBinder_SetPriority; };
    static ::System::Int32 criFsBinder_SetPriority(::System::UInt32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_CRIFSBINDER_SETPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_CRIFSBINDER_SETPRIORITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_criFsBinder_GetContentsFileInfo = ::System::Int32 (*)(::System::IntPtr, ::System::String*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_criFsBinder_GetContentsFileInfo { static constexpr ::std::uintptr_t rva = 0x17E503F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsBinder_GetContentsFileInfo"; using Fn = Fn_criFsBinder_GetContentsFileInfo; };
    static ::System::Int32 criFsBinder_GetContentsFileInfo(::System::IntPtr a1, ::System::String* a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_CRIFSBINDER_GETCONTENTSFILEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::String*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_CRIFSBINDER_GETCONTENTSFILEINFO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criFsBinder_GetContentsFileInfoById = ::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_criFsBinder_GetContentsFileInfoById { static constexpr ::std::uintptr_t rva = 0x17E50830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsBinder_GetContentsFileInfoById"; using Fn = Fn_criFsBinder_GetContentsFileInfoById; };
    static ::System::Int32 criFsBinder_GetContentsFileInfoById(::System::IntPtr a1, ::System::Int32 a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_CRIFSBINDER_GETCONTENTSFILEINFOBYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::IntPtr, ::System::Int32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_CRIFSBINDER_GETCONTENTSFILEINFOBYID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_criFsBinder_GetContentsFileInfoByIndex = ::System::Int32 (*)(::System::UInt32, ::System::Int32, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_criFsBinder_GetContentsFileInfoByIndex { static constexpr ::std::uintptr_t rva = 0x17E50C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criFsBinder_GetContentsFileInfoByIndex"; using Fn = Fn_criFsBinder_GetContentsFileInfoByIndex; };
    static ::System::Int32 criFsBinder_GetContentsFileInfoByIndex(::System::UInt32 a1, ::System::Int32 a2, ::System::IntPtr a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_CRIFSBINDER_GETCONTENTSFILEINFOBYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, ::System::Int32, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_CRIFSBINDER_GETCONTENTSFILEINFOBYINDEX_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CRIWARE2DDC95C4 = ::System::Int32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CRIWARE2DDC95C4 { static constexpr ::std::uintptr_t rva = 0x17E50D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CRIWARE2DDC95C4"; using Fn = Fn_CRIWARE2DDC95C4; };
    static ::System::Int32 CRIWARE2DDC95C4(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDER_CRIWARE2DDC95C4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDER_CRIWARE2DDC95C4_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriFsBinder) == 0x28, "CriFsBinder size mismatch");
static_assert(offsetof(CriFsBinder, handle) == 0x20, "CriFsBinder.handle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
