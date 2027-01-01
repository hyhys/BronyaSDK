#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AKAUXSENDVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x2171E8D0)
#define AKAUXSENDVALUE_GETCPTR_OFFSET UNITYSDK_OFFSET(0x2171F5D0)
#define AKAUXSENDVALUE_SETCPTR_OFFSET UNITYSDK_OFFSET(0x2171F620)
#define AKAUXSENDVALUE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x2171F790)
#define AKAUXSENDVALUE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x2171F680)
#define AKAUXSENDVALUE_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x2171F860)
#define AKAUXSENDVALUE_SET_LISTENERID_OFFSET UNITYSDK_OFFSET(0x2171FA30)
#define AKAUXSENDVALUE_GET_LISTENERID_OFFSET UNITYSDK_OFFSET(0x2171FAF0)
#define AKAUXSENDVALUE_SET_AUXBUSID_OFFSET UNITYSDK_OFFSET(0x2171FBA0)
#define AKAUXSENDVALUE_GET_AUXBUSID_OFFSET UNITYSDK_OFFSET(0x2171FC60)
#define AKAUXSENDVALUE_SET_FCONTROLVALUE_OFFSET UNITYSDK_OFFSET(0x2171FD10)
#define AKAUXSENDVALUE_GET_FCONTROLVALUE_OFFSET UNITYSDK_OFFSET(0x2171FDD0)
#define AKAUXSENDVALUE_SET_OFFSET UNITYSDK_OFFSET(0x2171FE80)
#define AKAUXSENDVALUE_ISSAME_OFFSET UNITYSDK_OFFSET(0x21720090)
#define AKAUXSENDVALUE_GETSIZEOF_OFFSET UNITYSDK_OFFSET(0x217202A0)

namespace offsets {
struct AkAuxSendValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46622u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_swigCPtr = 0x10u;
    static constexpr ::std::size_t kField_swigCMemOwn = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2171E8D0u;
    static constexpr ::std::uintptr_t kRva_getCPtr = 0x2171F5D0u;
    static constexpr ::std::uintptr_t kRva_setCPtr = 0x2171F620u;
    static constexpr int kSlot_setCPtr = 5;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x2171F790u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x2171F680u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x2171F860u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_set_listenerID = 0x2171FA30u;
    static constexpr ::std::uintptr_t kRva_get_listenerID = 0x2171FAF0u;
    static constexpr ::std::uintptr_t kRva_set_auxBusID = 0x2171FBA0u;
    static constexpr ::std::uintptr_t kRva_get_auxBusID = 0x2171FC60u;
    static constexpr ::std::uintptr_t kRva_set_fControlValue = 0x2171FD10u;
    static constexpr ::std::uintptr_t kRva_get_fControlValue = 0x2171FDD0u;
    static constexpr ::std::uintptr_t kRva_Set = 0x2171FE80u;
    static constexpr ::std::uintptr_t kRva_IsSame = 0x21720090u;
    static constexpr ::std::uintptr_t kRva_GetSizeOf = 0x217202A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkAuxSendValue_TypeDefinitionIndex = 46622u;
#pragma pack(push, 1)
class AkAuxSendValue : public ::Il2CppObject {
public:
    ::System::IntPtr swigCPtr; // 0x10
    ::System::Boolean swigCMemOwn; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2171E8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUXSENDVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUXSENDVALUE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_getCPtr = ::System::IntPtr (*)(::AkAuxSendValue*, const ::MethodInfo*);
    struct Hook_getCPtr { static constexpr ::std::uintptr_t rva = 0x2171F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "getCPtr"; using Fn = Fn_getCPtr; };
    static ::System::IntPtr getCPtr(::AkAuxSendValue* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUXSENDVALUE_GETCPTR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::AkAuxSendValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUXSENDVALUE_GETCPTR_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_setCPtr = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_setCPtr { static constexpr ::std::uintptr_t rva = 0x2171F620u; static constexpr int slot = 5; static constexpr ::std::string_view name = "setCPtr"; using Fn = Fn_setCPtr; };
    ::System::Void setCPtr(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUXSENDVALUE_SETCPTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUXSENDVALUE_SETCPTR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_setCPtr(::System::IntPtr a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x2171F790u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUXSENDVALUE_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUXSENDVALUE_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x2171F680u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUXSENDVALUE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUXSENDVALUE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x2171F860u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUXSENDVALUE_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUXSENDVALUE_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_listenerID = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_listenerID { static constexpr ::std::uintptr_t rva = 0x2171FA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_listenerID"; using Fn = Fn_set_listenerID; };
    ::System::Void set_listenerID(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUXSENDVALUE_SET_LISTENERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUXSENDVALUE_SET_LISTENERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_listenerID = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_listenerID { static constexpr ::std::uintptr_t rva = 0x2171FAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_listenerID"; using Fn = Fn_get_listenerID; };
    ::System::UInt64 get_listenerID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUXSENDVALUE_GET_LISTENERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUXSENDVALUE_GET_LISTENERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_auxBusID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_auxBusID { static constexpr ::std::uintptr_t rva = 0x2171FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_auxBusID"; using Fn = Fn_set_auxBusID; };
    ::System::Void set_auxBusID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUXSENDVALUE_SET_AUXBUSID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUXSENDVALUE_SET_AUXBUSID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_auxBusID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_auxBusID { static constexpr ::std::uintptr_t rva = 0x2171FC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_auxBusID"; using Fn = Fn_get_auxBusID; };
    ::System::UInt32 get_auxBusID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUXSENDVALUE_GET_AUXBUSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUXSENDVALUE_GET_AUXBUSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fControlValue = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fControlValue { static constexpr ::std::uintptr_t rva = 0x2171FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fControlValue"; using Fn = Fn_set_fControlValue; };
    ::System::Void set_fControlValue(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUXSENDVALUE_SET_FCONTROLVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUXSENDVALUE_SET_FCONTROLVALUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fControlValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fControlValue { static constexpr ::std::uintptr_t rva = 0x2171FDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fControlValue"; using Fn = Fn_get_fControlValue; };
    ::System::Single get_fControlValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUXSENDVALUE_GET_FCONTROLVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUXSENDVALUE_GET_FCONTROLVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::UInt32, ::System::Single, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x2171FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::UnityEngine::GameObject* a1, ::System::UInt32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUXSENDVALUE_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::UInt32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUXSENDVALUE_SET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IsSame = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsSame { static constexpr ::std::uintptr_t rva = 0x21720090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSame"; using Fn = Fn_IsSame; };
    ::System::Boolean IsSame(::UnityEngine::GameObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUXSENDVALUE_ISSAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUXSENDVALUE_ISSAME_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetSizeOf = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_GetSizeOf { static constexpr ::std::uintptr_t rva = 0x217202A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSizeOf"; using Fn = Fn_GetSizeOf; };
    static ::System::Int32 GetSizeOf(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKAUXSENDVALUE_GETSIZEOF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKAUXSENDVALUE_GETSIZEOF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkAuxSendValue) == 0x20, "AkAuxSendValue size mismatch");
static_assert(offsetof(AkAuxSendValue, swigCPtr) == 0x10, "AkAuxSendValue.swigCPtr offset mismatch");
static_assert(offsetof(AkAuxSendValue, swigCMemOwn) == 0x18, "AkAuxSendValue.swigCMemOwn offset mismatch");
UNITYSDK_DIAG_POP
