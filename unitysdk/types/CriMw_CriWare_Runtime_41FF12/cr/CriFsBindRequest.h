#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriFsRequest.h"

#define CRIWARE_CRIFSBINDREQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0x17E4E940)
#define CRIWARE_CRIFSBINDREQUEST_GET_PATH_OFFSET UNITYSDK_OFFSET(0x17E4E900)
#define CRIWARE_CRIFSBINDREQUEST_SET_PATH_OFFSET UNITYSDK_OFFSET(0x17E4E910)
#define CRIWARE_CRIFSBINDREQUEST_GET_BINDID_OFFSET UNITYSDK_OFFSET(0x17E4E920)
#define CRIWARE_CRIFSBINDREQUEST_SET_BINDID_OFFSET UNITYSDK_OFFSET(0x17E4E930)
#define CRIWARE_CRIFSBINDREQUEST_STOP_OFFSET UNITYSDK_OFFSET(0x17E4EFB0)
#define CRIWARE_CRIFSBINDREQUEST_UPDATE_OFFSET UNITYSDK_OFFSET(0x17E4EFC0)
#define CRIWARE_CRIFSBINDREQUEST_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17E4F2C0)

namespace CriWare {
namespace offsets {
struct CriFsBindRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41747u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__path_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField__bindId_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E4E940u;
    static constexpr ::std::uintptr_t kRva_get_path = 0x17E4E900u;
    static constexpr ::std::uintptr_t kRva_set_path = 0x17E4E910u;
    static constexpr ::std::uintptr_t kRva_get_bindId = 0x17E4E920u;
    static constexpr ::std::uintptr_t kRva_set_bindId = 0x17E4E930u;
    static constexpr ::std::uintptr_t kRva_Stop = 0x17E4EFB0u;
    static constexpr int kSlot_Stop = 6;
    static constexpr ::std::uintptr_t kRva_Update = 0x17E4EFC0u;
    static constexpr int kSlot_Update = 8;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17E4F2C0u;
    static constexpr int kSlot_Dispose = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriFsBindRequest_TypeDefinitionIndex = 41747u;
#pragma pack(push, 1)
class CriFsBindRequest : public ::CriWare::CriFsRequest {
public:
    using BindType = ::CriWare::CriFsBindRequest__BindType;
    ::System::String* _path_k_u_BackingField; // 0x38
    ::System::UInt32 _bindId_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CriWare::CriFsBindRequest__BindType, ::CriWare::CriFsBinder*, ::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E4E940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CriWare::CriFsBindRequest__BindType a1, ::CriWare::CriFsBinder* a2, ::CriWare::CriFsBinder* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDREQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriFsBindRequest__BindType, ::CriWare::CriFsBinder*, ::CriWare::CriFsBinder*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDREQUEST_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_path = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_path { static constexpr ::std::uintptr_t rva = 0x17E4E900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_path"; using Fn = Fn_get_path; };
    ::System::String* get_path(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDREQUEST_GET_PATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDREQUEST_GET_PATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_path = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_path { static constexpr ::std::uintptr_t rva = 0x17E4E910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_path"; using Fn = Fn_set_path; };
    ::System::Void set_path(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDREQUEST_SET_PATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDREQUEST_SET_PATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bindId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_bindId { static constexpr ::std::uintptr_t rva = 0x17E4E920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bindId"; using Fn = Fn_get_bindId; };
    ::System::UInt32 get_bindId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDREQUEST_GET_BINDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDREQUEST_GET_BINDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_bindId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_bindId { static constexpr ::std::uintptr_t rva = 0x17E4E930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_bindId"; using Fn = Fn_set_bindId; };
    ::System::Void set_bindId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDREQUEST_SET_BINDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDREQUEST_SET_BINDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x17E4EFB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDREQUEST_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDREQUEST_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x17E4EFC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDREQUEST_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDREQUEST_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Dispose = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17E4F2C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSBINDREQUEST_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSBINDREQUEST_DISPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriFsBindRequest) == 0x48, "CriFsBindRequest size mismatch");
static_assert(offsetof(CriFsBindRequest, _path_k_u_BackingField) == 0x38, "CriFsBindRequest._path_k_u_BackingField offset mismatch");
static_assert(offsetof(CriFsBindRequest, _bindId_k_u_BackingField) == 0x40, "CriFsBindRequest._bindId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
