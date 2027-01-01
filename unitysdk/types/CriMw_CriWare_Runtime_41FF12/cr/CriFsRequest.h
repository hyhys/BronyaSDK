#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/CriMw_CriWare_Runtime_41FF12/cr/CriDisposable.h"

#define CRIWARE_CRIFSREQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0x17E551E0)
#define CRIWARE_CRIFSREQUEST_GET_DONEDELEGATE_OFFSET UNITYSDK_OFFSET(0x17E54E60)
#define CRIWARE_CRIFSREQUEST_SET_DONEDELEGATE_OFFSET UNITYSDK_OFFSET(0x17E54E70)
#define CRIWARE_CRIFSREQUEST_GET_ISDONE_OFFSET UNITYSDK_OFFSET(0x17E54E80)
#define CRIWARE_CRIFSREQUEST_SET_ISDONE_OFFSET UNITYSDK_OFFSET(0x17E54E90)
#define CRIWARE_CRIFSREQUEST_GET_ERROR_OFFSET UNITYSDK_OFFSET(0x17E54EA0)
#define CRIWARE_CRIFSREQUEST_SET_ERROR_OFFSET UNITYSDK_OFFSET(0x17E54EB0)
#define CRIWARE_CRIFSREQUEST_GET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0x17E54EC0)
#define CRIWARE_CRIFSREQUEST_SET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0x17E54ED0)
#define CRIWARE_CRIFSREQUEST_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17E54EE0)
#define CRIWARE_CRIFSREQUEST_STOP_OFFSET UNITYSDK_OFFSET(0x17E54FC0)
#define CRIWARE_CRIFSREQUEST_WAITFORDONE_OFFSET UNITYSDK_OFFSET(0x17E54FD0)
#define CRIWARE_CRIFSREQUEST_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x17E550C0)
#define CRIWARE_CRIFSREQUEST_UPDATE_OFFSET UNITYSDK_OFFSET(0x17E550D0)
#define CRIWARE_CRIFSREQUEST_DONE_OFFSET UNITYSDK_OFFSET(0x17E52EB0)
#define CRIWARE_CRIFSREQUEST_CHECKDONE_OFFSET UNITYSDK_OFFSET(0x17E55070)
#define CRIWARE_CRIFSREQUEST_FINALIZE_OFFSET UNITYSDK_OFFSET(0x17E55100)

namespace CriWare {
namespace offsets {
struct CriFsRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41738u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__doneDelegate_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField__error_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField__isDisposed_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField__isDone_k_u_BackingField = 0x31u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E551E0u;
    static constexpr ::std::uintptr_t kRva_get_doneDelegate = 0x17E54E60u;
    static constexpr ::std::uintptr_t kRva_set_doneDelegate = 0x17E54E70u;
    static constexpr ::std::uintptr_t kRva_get_isDone = 0x17E54E80u;
    static constexpr ::std::uintptr_t kRva_set_isDone = 0x17E54E90u;
    static constexpr ::std::uintptr_t kRva_get_error = 0x17E54EA0u;
    static constexpr ::std::uintptr_t kRva_set_error = 0x17E54EB0u;
    static constexpr ::std::uintptr_t kRva_get_isDisposed = 0x17E54EC0u;
    static constexpr ::std::uintptr_t kRva_set_isDisposed = 0x17E54ED0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17E54EE0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_Stop = 0x17E54FC0u;
    static constexpr int kSlot_Stop = 6;
    static constexpr ::std::uintptr_t kRva_WaitForDone = 0x17E54FD0u;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x17E550C0u;
    static constexpr int kSlot_Dispose_2 = 7;
    static constexpr ::std::uintptr_t kRva_Update = 0x17E550D0u;
    static constexpr int kSlot_Update = 8;
    static constexpr ::std::uintptr_t kRva_Done = 0x17E52EB0u;
    static constexpr ::std::uintptr_t kRva_CheckDone = 0x17E55070u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x17E55100u;
    static constexpr int kSlot_Finalize = 1;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriFsRequest_TypeDefinitionIndex = 41738u;
#pragma pack(push, 1)
class CriFsRequest : public ::CriWare::CriDisposable {
public:
    using DoneDelegate = ::CriWare::CriFsRequest__DoneDelegate;
    using m_CheckDone_d_u_23 = ::CriWare::CriFsRequest__m_CheckDone_d_u_23;
    ::CriWare::CriFsRequest__DoneDelegate* _doneDelegate_k_u_BackingField; // 0x20
    ::System::String* _error_k_u_BackingField; // 0x28
    ::System::Boolean _isDisposed_k_u_BackingField; // 0x30
    ::System::Boolean _isDone_k_u_BackingField; // 0x31
    ::std::uint8_t _tail_pad_0x32[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E551E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSREQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSREQUEST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_doneDelegate = ::CriWare::CriFsRequest__DoneDelegate* (*)(void*, const ::MethodInfo*);
    struct Hook_get_doneDelegate { static constexpr ::std::uintptr_t rva = 0x17E54E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_doneDelegate"; using Fn = Fn_get_doneDelegate; };
    ::CriWare::CriFsRequest__DoneDelegate* get_doneDelegate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSREQUEST_GET_DONEDELEGATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CriWare::CriFsRequest__DoneDelegate* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSREQUEST_GET_DONEDELEGATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_doneDelegate = ::System::Void (*)(void*, ::CriWare::CriFsRequest__DoneDelegate*, const ::MethodInfo*);
    struct Hook_set_doneDelegate { static constexpr ::std::uintptr_t rva = 0x17E54E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_doneDelegate"; using Fn = Fn_set_doneDelegate; };
    ::System::Void set_doneDelegate(::CriWare::CriFsRequest__DoneDelegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSREQUEST_SET_DONEDELEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CriWare::CriFsRequest__DoneDelegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSREQUEST_SET_DONEDELEGATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isDone = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isDone { static constexpr ::std::uintptr_t rva = 0x17E54E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isDone"; using Fn = Fn_get_isDone; };
    ::System::Boolean get_isDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSREQUEST_GET_ISDONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSREQUEST_GET_ISDONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isDone = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isDone { static constexpr ::std::uintptr_t rva = 0x17E54E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isDone"; using Fn = Fn_set_isDone; };
    ::System::Void set_isDone(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSREQUEST_SET_ISDONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSREQUEST_SET_ISDONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_error = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_error { static constexpr ::std::uintptr_t rva = 0x17E54EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_error"; using Fn = Fn_get_error; };
    ::System::String* get_error(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSREQUEST_GET_ERROR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSREQUEST_GET_ERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_error = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_error { static constexpr ::std::uintptr_t rva = 0x17E54EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_error"; using Fn = Fn_set_error; };
    ::System::Void set_error(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSREQUEST_SET_ERROR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSREQUEST_SET_ERROR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isDisposed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isDisposed { static constexpr ::std::uintptr_t rva = 0x17E54EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isDisposed"; using Fn = Fn_get_isDisposed; };
    ::System::Boolean get_isDisposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSREQUEST_GET_ISDISPOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSREQUEST_GET_ISDISPOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isDisposed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isDisposed { static constexpr ::std::uintptr_t rva = 0x17E54ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isDisposed"; using Fn = Fn_set_isDisposed; };
    ::System::Void set_isDisposed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSREQUEST_SET_ISDISPOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSREQUEST_SET_ISDISPOSED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17E54EE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSREQUEST_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSREQUEST_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0x17E54FC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSREQUEST_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSREQUEST_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_WaitForDone = ::UnityEngine::YieldInstruction* (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*);
    struct Hook_WaitForDone { static constexpr ::std::uintptr_t rva = 0x17E54FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitForDone"; using Fn = Fn_WaitForDone; };
    ::UnityEngine::YieldInstruction* WaitForDone(::UnityEngine::MonoBehaviour* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSREQUEST_WAITFORDONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::YieldInstruction* (*)(void*, ::UnityEngine::MonoBehaviour*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSREQUEST_WAITFORDONE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x17E550C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSREQUEST_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSREQUEST_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x17E550D0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSREQUEST_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSREQUEST_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Done = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Done { static constexpr ::std::uintptr_t rva = 0x17E52EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Done"; using Fn = Fn_Done; };
    ::System::Void Done(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSREQUEST_DONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSREQUEST_DONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckDone = ::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*);
    struct Hook_CheckDone { static constexpr ::std::uintptr_t rva = 0x17E55070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckDone"; using Fn = Fn_CheckDone; };
    ::System::Collections::IEnumerator* CheckDone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSREQUEST_CHECKDONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IEnumerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSREQUEST_CHECKDONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x17E55100u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIFSREQUEST_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIFSREQUEST_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriFsRequest) == 0x38, "CriFsRequest size mismatch");
static_assert(offsetof(CriFsRequest, _doneDelegate_k_u_BackingField) == 0x20, "CriFsRequest._doneDelegate_k_u_BackingField offset mismatch");
static_assert(offsetof(CriFsRequest, _error_k_u_BackingField) == 0x28, "CriFsRequest._error_k_u_BackingField offset mismatch");
static_assert(offsetof(CriFsRequest, _isDisposed_k_u_BackingField) == 0x30, "CriFsRequest._isDisposed_k_u_BackingField offset mismatch");
static_assert(offsetof(CriFsRequest, _isDone_k_u_BackingField) == 0x31, "CriFsRequest._isDone_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
