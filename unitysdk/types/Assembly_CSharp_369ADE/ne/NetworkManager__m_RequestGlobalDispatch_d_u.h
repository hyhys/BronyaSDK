#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NETWORKMANAGER_M_REQUESTGLOBALDISPATCH_D_U_58_CTOR_OFFSET UNITYSDK_OFFSET(0xEE1D6E0)
#define RPG_CLIENT_NETWORKMANAGER_M_REQUESTGLOBALDISPATCH_D_U_58_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEE1D6F0)
#define RPG_CLIENT_NETWORKMANAGER_M_REQUESTGLOBALDISPATCH_D_U_58_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xEE1D760)
#define RPG_CLIENT_NETWORKMANAGER_M_REQUESTGLOBALDISPATCH_D_U_58_M_FINALLY1_OFFSET UNITYSDK_OFFSET(0xEE1D740)
#define RPG_CLIENT_NETWORKMANAGER_M_REQUESTGLOBALDISPATCH_D_U_58_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xEE1DD70)
#define RPG_CLIENT_NETWORKMANAGER_M_REQUESTGLOBALDISPATCH_D_U_58_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xEE1DD80)
#define RPG_CLIENT_NETWORKMANAGER_M_REQUESTGLOBALDISPATCH_D_U_58_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xEE1DDD0)

namespace RPG::Client {
namespace offsets {
struct NetworkManager__m_RequestGlobalDispatch_d_u_58_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72538u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__url_5_u_9 = 0x10u;
    static constexpr ::std::size_t kField__errMsg_5_u_6 = 0x18u;
    static constexpr ::std::size_t kField__request_5_u_10 = 0x20u;
    static constexpr ::std::size_t kField__requestUrl_5_u_4 = 0x28u;
    static constexpr ::std::size_t kField_u_u_2_u_current = 0x30u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap6 = 0x38u;
    static constexpr ::std::size_t kField_callback = 0x40u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x48u;
    static constexpr ::std::size_t kField_u_u_1_u_state = 0x50u;
    static constexpr ::std::size_t kField_forceSelect = 0x54u;
    static constexpr ::std::size_t kField__result_5_u_3 = 0x55u;
    static constexpr ::std::size_t kField__responseCode_5_u_5 = 0x58u;
    static constexpr ::std::size_t kField_u_u_7_u_wrap7 = 0x5Cu;
    static constexpr ::std::size_t kField__tryIndex_5_u_2 = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE1D6E0u;
    static constexpr ::std::uintptr_t kRva_System_IDisposable_Dispose = 0xEE1D6F0u;
    static constexpr int kSlot_System_IDisposable_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_MoveNext = 0xEE1D760u;
    static constexpr int kSlot_MoveNext = 6;
    static constexpr ::std::uintptr_t kRva_u_u_m_u_Finally1 = 0xEE1D740u;
    static constexpr ::std::uintptr_t kRva_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 0xEE1DD70u;
    static constexpr int kSlot_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = 4;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_Reset = 0xEE1DD80u;
    static constexpr int kSlot_System_Collections_IEnumerator_Reset = 8;
    static constexpr ::std::uintptr_t kRva_System_Collections_IEnumerator_get_Current = 0xEE1DDD0u;
    static constexpr int kSlot_System_Collections_IEnumerator_get_Current = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NetworkManager__m_RequestGlobalDispatch_d_u_58_TypeDefinitionIndex = 72538u;
#pragma pack(push, 1)
class NetworkManager__m_RequestGlobalDispatch_d_u_58 : public ::Il2CppObject {
public:
    ::System::String* _url_5_u_9; // 0x10
    ::System::String* _errMsg_5_u_6; // 0x18
    ::UnityEngine::Networking::UnityWebRequest* _request_5_u_10; // 0x20
    ::System::String* _requestUrl_5_u_4; // 0x28
    ::Il2CppObject* u_u_2_u_current; // 0x30
    ::Il2CppArray<::System::String*>* u_u_7_u_wrap6; // 0x38
    ::Il2CppObject* callback; // 0x40
    ::RPG::Client::NetworkManager* u_u_4_u_this; // 0x48
    ::System::Int32 u_u_1_u_state; // 0x50
    ::System::Boolean forceSelect; // 0x54
    ::System::Boolean _result_5_u_3; // 0x55
    ::std::uint8_t _pad_0x56[0x2];
    ::System::Int32 _responseCode_5_u_5; // 0x58
    ::System::Int32 u_u_7_u_wrap7; // 0x5C
    ::System::Int32 _tryIndex_5_u_2; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE1D6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKMANAGER_M_REQUESTGLOBALDISPATCH_D_U_58_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKMANAGER_M_REQUESTGLOBALDISPATCH_D_U_58_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_IDisposable_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_IDisposable_Dispose { static constexpr ::std::uintptr_t rva = 0xEE1D6F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.IDisposable.Dispose"; using Fn = Fn_System_IDisposable_Dispose; };
    ::System::Void System_IDisposable_Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKMANAGER_M_REQUESTGLOBALDISPATCH_D_U_58_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKMANAGER_M_REQUESTGLOBALDISPATCH_D_U_58_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_IDisposable_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_MoveNext = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MoveNext { static constexpr ::std::uintptr_t rva = 0xEE1D760u; static constexpr int slot = 6; static constexpr ::std::string_view name = "MoveNext"; using Fn = Fn_MoveNext; };
    ::System::Boolean MoveNext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKMANAGER_M_REQUESTGLOBALDISPATCH_D_U_58_MOVENEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKMANAGER_M_REQUESTGLOBALDISPATCH_D_U_58_MOVENEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MoveNext() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_u_u_m_u_Finally1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_m_u_Finally1 { static constexpr ::std::uintptr_t rva = 0xEE1D740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>m__Finally1"; using Fn = Fn_u_u_m_u_Finally1; };
    ::System::Void u_u_m_u_Finally1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKMANAGER_M_REQUESTGLOBALDISPATCH_D_U_58_M_FINALLY1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKMANAGER_M_REQUESTGLOBALDISPATCH_D_U_58_M_FINALLY1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_Generic_IEnumerator_System_Object_u_get_Current { static constexpr ::std::uintptr_t rva = 0xEE1DD70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.Collections.Generic.IEnumerator<System.Object>.get_Current"; using Fn = Fn_System_Collections_Generic_IEnumerator_System_Object_u_get_Current; };
    ::Il2CppObject* System_Collections_Generic_IEnumerator_System_Object_u_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKMANAGER_M_REQUESTGLOBALDISPATCH_D_U_58_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKMANAGER_M_REQUESTGLOBALDISPATCH_D_U_58_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_SYSTEM_OBJECT_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_Generic_IEnumerator_System_Object_u_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_Collections_IEnumerator_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_Reset { static constexpr ::std::uintptr_t rva = 0xEE1DD80u; static constexpr int slot = 8; static constexpr ::std::string_view name = "System.Collections.IEnumerator.Reset"; using Fn = Fn_System_Collections_IEnumerator_Reset; };
    ::System::Void System_Collections_IEnumerator_Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKMANAGER_M_REQUESTGLOBALDISPATCH_D_U_58_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKMANAGER_M_REQUESTGLOBALDISPATCH_D_U_58_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Collections_IEnumerator_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_System_Collections_IEnumerator_get_Current = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Collections_IEnumerator_get_Current { static constexpr ::std::uintptr_t rva = 0xEE1DDD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "System.Collections.IEnumerator.get_Current"; using Fn = Fn_System_Collections_IEnumerator_get_Current; };
    ::Il2CppObject* System_Collections_IEnumerator_get_Current(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NETWORKMANAGER_M_REQUESTGLOBALDISPATCH_D_U_58_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NETWORKMANAGER_M_REQUESTGLOBALDISPATCH_D_U_58_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_System_Collections_IEnumerator_get_Current() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NetworkManager__m_RequestGlobalDispatch_d_u_58) == 0x68, "NetworkManager__m_RequestGlobalDispatch_d_u_58 size mismatch");
static_assert(offsetof(NetworkManager__m_RequestGlobalDispatch_d_u_58, _url_5_u_9) == 0x10, "NetworkManager__m_RequestGlobalDispatch_d_u_58._url_5_u_9 offset mismatch");
static_assert(offsetof(NetworkManager__m_RequestGlobalDispatch_d_u_58, _errMsg_5_u_6) == 0x18, "NetworkManager__m_RequestGlobalDispatch_d_u_58._errMsg_5_u_6 offset mismatch");
static_assert(offsetof(NetworkManager__m_RequestGlobalDispatch_d_u_58, _request_5_u_10) == 0x20, "NetworkManager__m_RequestGlobalDispatch_d_u_58._request_5_u_10 offset mismatch");
static_assert(offsetof(NetworkManager__m_RequestGlobalDispatch_d_u_58, _requestUrl_5_u_4) == 0x28, "NetworkManager__m_RequestGlobalDispatch_d_u_58._requestUrl_5_u_4 offset mismatch");
static_assert(offsetof(NetworkManager__m_RequestGlobalDispatch_d_u_58, u_u_2_u_current) == 0x30, "NetworkManager__m_RequestGlobalDispatch_d_u_58.u_u_2_u_current offset mismatch");
static_assert(offsetof(NetworkManager__m_RequestGlobalDispatch_d_u_58, u_u_7_u_wrap6) == 0x38, "NetworkManager__m_RequestGlobalDispatch_d_u_58.u_u_7_u_wrap6 offset mismatch");
static_assert(offsetof(NetworkManager__m_RequestGlobalDispatch_d_u_58, callback) == 0x40, "NetworkManager__m_RequestGlobalDispatch_d_u_58.callback offset mismatch");
static_assert(offsetof(NetworkManager__m_RequestGlobalDispatch_d_u_58, u_u_4_u_this) == 0x48, "NetworkManager__m_RequestGlobalDispatch_d_u_58.u_u_4_u_this offset mismatch");
static_assert(offsetof(NetworkManager__m_RequestGlobalDispatch_d_u_58, u_u_1_u_state) == 0x50, "NetworkManager__m_RequestGlobalDispatch_d_u_58.u_u_1_u_state offset mismatch");
static_assert(offsetof(NetworkManager__m_RequestGlobalDispatch_d_u_58, forceSelect) == 0x54, "NetworkManager__m_RequestGlobalDispatch_d_u_58.forceSelect offset mismatch");
static_assert(offsetof(NetworkManager__m_RequestGlobalDispatch_d_u_58, _result_5_u_3) == 0x55, "NetworkManager__m_RequestGlobalDispatch_d_u_58._result_5_u_3 offset mismatch");
static_assert(offsetof(NetworkManager__m_RequestGlobalDispatch_d_u_58, _responseCode_5_u_5) == 0x58, "NetworkManager__m_RequestGlobalDispatch_d_u_58._responseCode_5_u_5 offset mismatch");
static_assert(offsetof(NetworkManager__m_RequestGlobalDispatch_d_u_58, u_u_7_u_wrap7) == 0x5C, "NetworkManager__m_RequestGlobalDispatch_d_u_58.u_u_7_u_wrap7 offset mismatch");
static_assert(offsetof(NetworkManager__m_RequestGlobalDispatch_d_u_58, _tryIndex_5_u_2) == 0x60, "NetworkManager__m_RequestGlobalDispatch_d_u_58._tryIndex_5_u_2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
