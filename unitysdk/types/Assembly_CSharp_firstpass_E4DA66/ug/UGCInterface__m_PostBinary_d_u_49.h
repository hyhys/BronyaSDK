#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_UGCINTERFACE_M_POSTBINARY_D_U_49_CTOR_OFFSET UNITYSDK_OFFSET(0xBA09E70)
#define MIHOYO_SDK_UGCINTERFACE_M_POSTBINARY_D_U_49_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBA0D270)
#define MIHOYO_SDK_UGCINTERFACE_M_POSTBINARY_D_U_49_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xBA0D280)
#define MIHOYO_SDK_UGCINTERFACE_M_POSTBINARY_D_U_49_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xBA0D500)
#define MIHOYO_SDK_UGCINTERFACE_M_POSTBINARY_D_U_49_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xBA0D510)
#define MIHOYO_SDK_UGCINTERFACE_M_POSTBINARY_D_U_49_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xBA0D560)

namespace MiHoYo::SDK {
namespace offsets {
struct UGCInterface__m_PostBinary_d_u_49_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48309u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_strUrl = 0x10u;
    static constexpr ::std::size_t kField_strContentType = 0x18u;
    static constexpr ::std::size_t kField_body = 0x20u;
    static constexpr ::std::size_t kField_timeoutCallback = 0x28u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x30u;
    static constexpr ::std::size_t kField_headers = 0x38u;
    static constexpr ::std::size_t kField_completeCallback = 0x40u;
    static constexpr ::std::size_t kField_nRetryCount = 0x48u;
    static constexpr ::std::size_t kField_nTimeoutSeconds = 0x4Cu;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA09E70u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xBA0D270u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xBA0D280u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 0xBA0D500u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xBA0D510u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xBA0D560u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UGCInterface__m_PostBinary_d_u_49_TypeDefinitionIndex = 48309u;
#pragma pack(push, 1)
class UGCInterface__m_PostBinary_d_u_49 : public ::Il2CppObject {
public:
    ::System::String* strUrl; // 0x10
    ::System::String* strContentType; // 0x18
    ::Il2CppArray<::System::Byte>* body; // 0x20
    ::System::Action* timeoutCallback; // 0x28
    ::Il2CppObject* u_u_2_u_current; // 0x30
    ::Il2CppDictionary<::System::String*, ::System::String*>* headers; // 0x38
    ::Il2CppObject* completeCallback; // 0x40
    ::System::Int32 nRetryCount; // 0x48
    ::System::Single nTimeoutSeconds; // 0x4C
    ::System::Int32 u_u_1_u_state; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA09E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_M_POSTBINARY_D_U_49_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_M_POSTBINARY_D_U_49_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xBA0D270u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_M_POSTBINARY_D_U_49_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_M_POSTBINARY_D_U_49_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xBA0D280u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_M_POSTBINARY_D_U_49_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_M_POSTBINARY_D_U_49_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Object_u_get_Current { static constexpr ::std::uintptr_t rva = 0xBA0D500u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Object>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Object_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_M_POSTBINARY_D_U_49_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_M_POSTBINARY_D_U_49_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Object_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xBA0D510u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_M_POSTBINARY_D_U_49_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_M_POSTBINARY_D_U_49_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xBA0D560u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_UGCINTERFACE_M_POSTBINARY_D_U_49_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_UGCINTERFACE_M_POSTBINARY_D_U_49_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UGCInterface__m_PostBinary_d_u_49) == 0x58, "UGCInterface__m_PostBinary_d_u_49 size mismatch");
static_assert(offsetof(UGCInterface__m_PostBinary_d_u_49, strUrl) == 0x10, "UGCInterface__m_PostBinary_d_u_49.strUrl offset mismatch");
static_assert(offsetof(UGCInterface__m_PostBinary_d_u_49, strContentType) == 0x18, "UGCInterface__m_PostBinary_d_u_49.strContentType offset mismatch");
static_assert(offsetof(UGCInterface__m_PostBinary_d_u_49, body) == 0x20, "UGCInterface__m_PostBinary_d_u_49.body offset mismatch");
static_assert(offsetof(UGCInterface__m_PostBinary_d_u_49, timeoutCallback) == 0x28, "UGCInterface__m_PostBinary_d_u_49.timeoutCallback offset mismatch");
static_assert(offsetof(UGCInterface__m_PostBinary_d_u_49, u_u_2_u_current) == 0x30, "UGCInterface__m_PostBinary_d_u_49.u_u_2_u_current offset mismatch");
static_assert(offsetof(UGCInterface__m_PostBinary_d_u_49, headers) == 0x38, "UGCInterface__m_PostBinary_d_u_49.headers offset mismatch");
static_assert(offsetof(UGCInterface__m_PostBinary_d_u_49, completeCallback) == 0x40, "UGCInterface__m_PostBinary_d_u_49.completeCallback offset mismatch");
static_assert(offsetof(UGCInterface__m_PostBinary_d_u_49, nRetryCount) == 0x48, "UGCInterface__m_PostBinary_d_u_49.nRetryCount offset mismatch");
static_assert(offsetof(UGCInterface__m_PostBinary_d_u_49, nTimeoutSeconds) == 0x4C, "UGCInterface__m_PostBinary_d_u_49.nTimeoutSeconds offset mismatch");
static_assert(offsetof(UGCInterface__m_PostBinary_d_u_49, u_u_1_u_state) == 0x50, "UGCInterface__m_PostBinary_d_u_49.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
