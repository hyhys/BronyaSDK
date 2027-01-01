#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_NETWORKMANAGER_M_GET_D_U_36_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE71330)
#define MIHOYO_SDK_NETWORKMANAGER_M_GET_D_U_36_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1DE75510)
#define MIHOYO_SDK_NETWORKMANAGER_M_GET_D_U_36_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x1DE75520)
#define MIHOYO_SDK_NETWORKMANAGER_M_GET_D_U_36_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1DE75AF0)
#define MIHOYO_SDK_NETWORKMANAGER_M_GET_D_U_36_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x1DE75B00)
#define MIHOYO_SDK_NETWORKMANAGER_M_GET_D_U_36_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x1DE75B50)

namespace MiHoYo::SDK {
namespace offsets {
struct NetworkManager__m_Get_d_u_36_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8210u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_requestUrl = 0x10u;
    static constexpr ::std::size_t kField__key_5_u_5 = 0x18u;
    static constexpr ::std::size_t kField__queryString_5_u_2 = 0x20u;
    static constexpr ::std::size_t kField_u_u_s_u_4 = 0x28u;
    static constexpr ::std::size_t kField_extHeaders = 0x70u;
    static constexpr ::std::size_t kField__newHeaders_5_u_1 = 0x78u;
    static constexpr ::std::size_t kField_timeoutCallback = 0x80u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x88u;
    static constexpr ::std::size_t kField_callback = 0x90u;
    static constexpr ::std::size_t kField_query = 0x98u;
    static constexpr ::std::size_t kField__extHeaderNode_5_u_3 = 0xA0u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0xA8u;
    static constexpr ::std::size_t kField_retryTime = 0xB0u;
    static constexpr ::std::size_t kField_timeoutSecond = 0xB4u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE71330u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0x1DE75510u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0x1DE75520u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 0x1DE75AF0u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0x1DE75B00u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0x1DE75B50u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetworkManager__m_Get_d_u_36_TypeDefinitionIndex = 8210u;
#pragma pack(push, 1)
class NetworkManager__m_Get_d_u_36 : public ::Il2CppObject {
public:
    ::System::String* requestUrl; // 0x10
    ::System::String* _key_5_u_5; // 0x18
    ::System::String* _queryString_5_u_2; // 0x20
    ::std::uint8_t u_u_s_u_4[0x48]; // 0x28 (opaque: MiHoYo.SDK.JSONNode+KeyEnumerator)
    ::System::String* extHeaders; // 0x70
    ::Il2CppDictionary<::System::String*, ::System::String*>* _newHeaders_5_u_1; // 0x78
    ::System::Action* timeoutCallback; // 0x80
    ::MiHoYo::SDK::NetworkManager* u_u_4_u_this; // 0x88
    ::Il2CppObject* callback; // 0x90
    ::MiHoYo::SDK::JSONObject* query; // 0x98
    ::MiHoYo::SDK::JSONNode* _extHeaderNode_5_u_3; // 0xA0
    ::Il2CppObject* u_u_2_u_current; // 0xA8
    ::System::Int32 retryTime; // 0xB0
    ::System::Single timeoutSecond; // 0xB4
    ::System::Int32 u_u_1_u_state; // 0xB8
    ::std::uint8_t _tail_pad_0xBC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE71330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETWORKMANAGER_M_GET_D_U_36_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETWORKMANAGER_M_GET_D_U_36_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0x1DE75510u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETWORKMANAGER_M_GET_D_U_36_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETWORKMANAGER_M_GET_D_U_36_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0x1DE75520u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETWORKMANAGER_M_GET_D_U_36_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETWORKMANAGER_M_GET_D_U_36_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Object_u_get_Current { static constexpr ::std::uintptr_t rva = 0x1DE75AF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Object>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Object_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETWORKMANAGER_M_GET_D_U_36_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETWORKMANAGER_M_GET_D_U_36_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Object_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0x1DE75B00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETWORKMANAGER_M_GET_D_U_36_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETWORKMANAGER_M_GET_D_U_36_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0x1DE75B50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_NETWORKMANAGER_M_GET_D_U_36_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_NETWORKMANAGER_M_GET_D_U_36_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetworkManager__m_Get_d_u_36) == 0xC0, "NetworkManager__m_Get_d_u_36 size mismatch");
static_assert(offsetof(NetworkManager__m_Get_d_u_36, requestUrl) == 0x10, "NetworkManager__m_Get_d_u_36.requestUrl offset mismatch");
static_assert(offsetof(NetworkManager__m_Get_d_u_36, _key_5_u_5) == 0x18, "NetworkManager__m_Get_d_u_36._key_5_u_5 offset mismatch");
static_assert(offsetof(NetworkManager__m_Get_d_u_36, _queryString_5_u_2) == 0x20, "NetworkManager__m_Get_d_u_36._queryString_5_u_2 offset mismatch");
static_assert(offsetof(NetworkManager__m_Get_d_u_36, u_u_s_u_4) == 0x28, "NetworkManager__m_Get_d_u_36.u_u_s_u_4 offset mismatch");
static_assert(offsetof(NetworkManager__m_Get_d_u_36, extHeaders) == 0x70, "NetworkManager__m_Get_d_u_36.extHeaders offset mismatch");
static_assert(offsetof(NetworkManager__m_Get_d_u_36, _newHeaders_5_u_1) == 0x78, "NetworkManager__m_Get_d_u_36._newHeaders_5_u_1 offset mismatch");
static_assert(offsetof(NetworkManager__m_Get_d_u_36, timeoutCallback) == 0x80, "NetworkManager__m_Get_d_u_36.timeoutCallback offset mismatch");
static_assert(offsetof(NetworkManager__m_Get_d_u_36, u_u_4_u_this) == 0x88, "NetworkManager__m_Get_d_u_36.u_u_4_u_this offset mismatch");
static_assert(offsetof(NetworkManager__m_Get_d_u_36, callback) == 0x90, "NetworkManager__m_Get_d_u_36.callback offset mismatch");
static_assert(offsetof(NetworkManager__m_Get_d_u_36, query) == 0x98, "NetworkManager__m_Get_d_u_36.query offset mismatch");
static_assert(offsetof(NetworkManager__m_Get_d_u_36, _extHeaderNode_5_u_3) == 0xA0, "NetworkManager__m_Get_d_u_36._extHeaderNode_5_u_3 offset mismatch");
static_assert(offsetof(NetworkManager__m_Get_d_u_36, u_u_2_u_current) == 0xA8, "NetworkManager__m_Get_d_u_36.u_u_2_u_current offset mismatch");
static_assert(offsetof(NetworkManager__m_Get_d_u_36, retryTime) == 0xB0, "NetworkManager__m_Get_d_u_36.retryTime offset mismatch");
static_assert(offsetof(NetworkManager__m_Get_d_u_36, timeoutSecond) == 0xB4, "NetworkManager__m_Get_d_u_36.timeoutSecond offset mismatch");
static_assert(offsetof(NetworkManager__m_Get_d_u_36, u_u_1_u_state) == 0xB8, "NetworkManager__m_Get_d_u_36.u_u_1_u_state offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
