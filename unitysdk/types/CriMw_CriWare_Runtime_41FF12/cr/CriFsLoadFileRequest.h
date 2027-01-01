#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriFsLoadFileRequest__Phase.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriFsRequest.h"

#define CRIWARE_CRIFSLOADFILEREQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0x17E52430)
#define CRIWARE_CRIFSLOADFILEREQUEST_GET_PATH_OFFSET UNITYSDK_OFFSET(0x17E523F0)
#define CRIWARE_CRIFSLOADFILEREQUEST_SET_PATH_OFFSET UNITYSDK_OFFSET(0x17E52400)
#define CRIWARE_CRIFSLOADFILEREQUEST_GET_BYTES_OFFSET UNITYSDK_OFFSET(0x17E52410)
#define CRIWARE_CRIFSLOADFILEREQUEST_SET_BYTES_OFFSET UNITYSDK_OFFSET(0x17E52420)
#define CRIWARE_CRIFSLOADFILEREQUEST_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17E526C0)
#define CRIWARE_CRIFSLOADFILEREQUEST_STOP_OFFSET UNITYSDK_OFFSET(0x17E52790)
#define CRIWARE_CRIFSLOADFILEREQUEST_UPDATE_OFFSET UNITYSDK_OFFSET(0x17E52820)
#define CRIWARE_CRIFSLOADFILEREQUEST_UPDATEBINDER_OFFSET UNITYSDK_OFFSET(0x17E52870)
#define CRIWARE_CRIFSLOADFILEREQUEST_UPDATELOADER_OFFSET UNITYSDK_OFFSET(0x17E52AB0)
#define CRIWARE_CRIFSLOADFILEREQUEST_ONERROR_OFFSET UNITYSDK_OFFSET(0x17E52CF0)

namespace CriWare {
namespace offsets {
struct CriFsLoadFileRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41741u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_refBinder = 0x38u;
    static constexpr ::std::size_t kField_newBinder = 0x40u;
    static constexpr ::std::size_t kField_loader = 0x48u;
    static constexpr ::std::size_t kField__path_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField__bytes_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_readUnitSize = 0x60u;
    static constexpr ::std::size_t kField_bindId = 0x64u;
    static constexpr ::std::size_t kField_phase = 0x68u;
    static constexpr ::std::size_t kField_fileSize = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E52430u;
    static constexpr ::std::uintptr_t kRva_get_path = 0x17E523F0u;
    static constexpr ::std::uintptr_t kRva_set_path = 0x17E52400u;
    static constexpr ::std::uintptr_t kRva_get_bytes = 0x17E52410u;
    static constexpr ::std::uintptr_t kRva_set_bytes = 0x17E52420u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17E526C0u;
    static constexpr int kSlot_Dispose = 7;
    static constexpr ::std::uintptr_t kRva_Stop = 0x17E52790u;
    static constexpr int kSlot_Stop = 6;
    static constexpr ::std::uintptr_t kRva_Update = 0x17E52820u;
    static constexpr int kSlot_Update = 8;
    static constexpr ::std::uintptr_t kRva_UpdateBinder = 0x17E52870u;
    static constexpr ::std::uintptr_t kRva_UpdateLoader = 0x17E52AB0u;
    static constexpr ::std::uintptr_t kRva_OnError = 0x17E52CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriFsLoadFileRequest_TypeDefinitionIndex = 41741u;
#pragma pack(push, 1)
class CriFsLoadFileRequest : public ::CriWare::CriFsRequest {
public:
    using Phase = ::CriWare::CriFsLoadFileRequest__Phase;
    ::CriWare::CriFsBinder* refBinder; // 0x38
    ::CriWare::CriFsBinder* newBinder; // 0x40
    ::CriWare::CriFsLoader* loader; // 0x48
    ::System::String* _path_k_u_BackingField; // 0x50
    ::Il2CppArray<::System::Byte>* _bytes_k_u_BackingField; // 0x58
    ::System::Int32 readUnitSize; // 0x60
    ::System::UInt32 bindId; // 0x64
    ::CriWare::CriFsLoadFileRequest__Phase phase; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::System::Int64 fileSize; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CriWare::CriFsBinder*, ::System::String*, ::CriWare::CriFsRequest__DoneDelegate*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E52430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CriWare::CriFsBinder* a1, ::System::String* a2, ::CriWare::CriFsRequest__DoneDelegate* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADFILEREQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriFsBinder*, ::System::String*, ::CriWare::CriFsRequest__DoneDelegate*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADFILEREQUEST_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_path = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_path { static constexpr ::std::uintptr_t rva = 0x17E523F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_path"; using Fn = Fn_get_path; };
    ::System::String* get_path(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADFILEREQUEST_GET_PATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADFILEREQUEST_GET_PATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_path = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_path { static constexpr ::std::uintptr_t rva = 0x17E52400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_path"; using Fn = Fn_set_path; };
    ::System::Void set_path(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADFILEREQUEST_SET_PATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADFILEREQUEST_SET_PATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bytes = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_bytes { static constexpr ::std::uintptr_t rva = 0x17E52410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bytes"; using Fn = Fn_get_bytes; };
    ::Il2CppArray<::System::Byte>* get_bytes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADFILEREQUEST_GET_BYTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADFILEREQUEST_GET_BYTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bytes = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_set_bytes { static constexpr ::std::uintptr_t rva = 0x17E52420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bytes"; using Fn = Fn_set_bytes; };
    ::System::Void set_bytes(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADFILEREQUEST_SET_BYTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADFILEREQUEST_SET_BYTES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17E526C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADFILEREQUEST_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADFILEREQUEST_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x17E52790u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADFILEREQUEST_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADFILEREQUEST_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x17E52820u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADFILEREQUEST_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADFILEREQUEST_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_UpdateBinder = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateBinder { static constexpr ::std::uintptr_t rva = 0x17E52870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateBinder"; using Fn = Fn_UpdateBinder; };
    ::System::Void UpdateBinder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADFILEREQUEST_UPDATEBINDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADFILEREQUEST_UPDATEBINDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateLoader = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateLoader { static constexpr ::std::uintptr_t rva = 0x17E52AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLoader"; using Fn = Fn_UpdateLoader; };
    ::System::Void UpdateLoader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADFILEREQUEST_UPDATELOADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADFILEREQUEST_UPDATELOADER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnError = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnError { static constexpr ::std::uintptr_t rva = 0x17E52CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnError"; using Fn = Fn_OnError; };
    ::System::Void OnError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSLOADFILEREQUEST_ONERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSLOADFILEREQUEST_ONERROR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriFsLoadFileRequest) == 0x78, "CriFsLoadFileRequest size mismatch");
static_assert(offsetof(CriFsLoadFileRequest, refBinder) == 0x38, "CriFsLoadFileRequest.refBinder offset mismatch");
static_assert(offsetof(CriFsLoadFileRequest, newBinder) == 0x40, "CriFsLoadFileRequest.newBinder offset mismatch");
static_assert(offsetof(CriFsLoadFileRequest, loader) == 0x48, "CriFsLoadFileRequest.loader offset mismatch");
static_assert(offsetof(CriFsLoadFileRequest, _path_k_u_BackingField) == 0x50, "CriFsLoadFileRequest._path_k_u_BackingField offset mismatch");
static_assert(offsetof(CriFsLoadFileRequest, _bytes_k_u_BackingField) == 0x58, "CriFsLoadFileRequest._bytes_k_u_BackingField offset mismatch");
static_assert(offsetof(CriFsLoadFileRequest, readUnitSize) == 0x60, "CriFsLoadFileRequest.readUnitSize offset mismatch");
static_assert(offsetof(CriFsLoadFileRequest, bindId) == 0x64, "CriFsLoadFileRequest.bindId offset mismatch");
static_assert(offsetof(CriFsLoadFileRequest, phase) == 0x68, "CriFsLoadFileRequest.phase offset mismatch");
static_assert(offsetof(CriFsLoadFileRequest, fileSize) == 0x70, "CriFsLoadFileRequest.fileSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
