#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKSERVER_M_POST_D_U_105_CTOR_OFFSET UNITYSDK_OFFSET(0xB979830)
#define MIHOYO_SDK_MIHOYOSDKSERVER_M_POST_D_U_105_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xB97D660)
#define MIHOYO_SDK_MIHOYOSDKSERVER_M_POST_D_U_105_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xB97D670)
#define MIHOYO_SDK_MIHOYOSDKSERVER_M_POST_D_U_105_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB97D740)
#define MIHOYO_SDK_MIHOYOSDKSERVER_M_POST_D_U_105_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xB97D750)
#define MIHOYO_SDK_MIHOYOSDKSERVER_M_POST_D_U_105_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB97D7A0)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKServer__m_Post_d_u_105_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48191u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_timeoutCallback = 0x10u;
    static constexpr ::std::size_t kField_bodyString = 0x18u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x20u;
    static constexpr ::std::size_t kField_callback = 0x28u;
    static constexpr ::std::size_t kField_requestUrl = 0x30u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x38u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x40u;
    static constexpr ::std::size_t kField_timeoutSecond = 0x44u;
    static constexpr ::std::size_t kField_retryTime = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB979830u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xB97D660u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xB97D670u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 0xB97D740u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xB97D750u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xB97D7A0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKServer__m_Post_d_u_105_TypeDefinitionIndex = 48191u;
#pragma pack(push, 1)
class MiHoYoSDKServer__m_Post_d_u_105 : public ::Il2CppObject {
public:
    ::System::Action* timeoutCallback; // 0x10
    ::System::String* bodyString; // 0x18
    ::Il2CppObject* u_u_2_u_current; // 0x20
    ::Il2CppObject* callback; // 0x28
    ::System::String* requestUrl; // 0x30
    ::MiHoYo::SDK::MiHoYoSDKServer* u_u_4_u_this; // 0x38
    ::System::Int32 u_u_1_u_state; // 0x40
    ::System::Single timeoutSecond; // 0x44
    ::System::Int32 retryTime; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB979830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_M_POST_D_U_105_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_M_POST_D_U_105_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xB97D660u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_M_POST_D_U_105_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_M_POST_D_U_105_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xB97D670u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_M_POST_D_U_105_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_M_POST_D_U_105_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Object_u_get_Current { static constexpr ::std::uintptr_t rva = 0xB97D740u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Object>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Object_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_M_POST_D_U_105_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_M_POST_D_U_105_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Object_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xB97D750u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_M_POST_D_U_105_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_M_POST_D_U_105_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xB97D7A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_M_POST_D_U_105_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_M_POST_D_U_105_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKServer__m_Post_d_u_105) == 0x50, "MiHoYoSDKServer__m_Post_d_u_105 size mismatch");
static_assert(offsetof(MiHoYoSDKServer__m_Post_d_u_105, timeoutCallback) == 0x10, "MiHoYoSDKServer__m_Post_d_u_105.timeoutCallback offset mismatch");
static_assert(offsetof(MiHoYoSDKServer__m_Post_d_u_105, bodyString) == 0x18, "MiHoYoSDKServer__m_Post_d_u_105.bodyString offset mismatch");
static_assert(offsetof(MiHoYoSDKServer__m_Post_d_u_105, u_u_2_u_current) == 0x20, "MiHoYoSDKServer__m_Post_d_u_105.u_u_2_u_current offset mismatch");
static_assert(offsetof(MiHoYoSDKServer__m_Post_d_u_105, callback) == 0x28, "MiHoYoSDKServer__m_Post_d_u_105.callback offset mismatch");
static_assert(offsetof(MiHoYoSDKServer__m_Post_d_u_105, requestUrl) == 0x30, "MiHoYoSDKServer__m_Post_d_u_105.requestUrl offset mismatch");
static_assert(offsetof(MiHoYoSDKServer__m_Post_d_u_105, u_u_4_u_this) == 0x38, "MiHoYoSDKServer__m_Post_d_u_105.u_u_4_u_this offset mismatch");
static_assert(offsetof(MiHoYoSDKServer__m_Post_d_u_105, u_u_1_u_state) == 0x40, "MiHoYoSDKServer__m_Post_d_u_105.u_u_1_u_state offset mismatch");
static_assert(offsetof(MiHoYoSDKServer__m_Post_d_u_105, timeoutSecond) == 0x44, "MiHoYoSDKServer__m_Post_d_u_105.timeoutSecond offset mismatch");
static_assert(offsetof(MiHoYoSDKServer__m_Post_d_u_105, retryTime) == 0x48, "MiHoYoSDKServer__m_Post_d_u_105.retryTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
