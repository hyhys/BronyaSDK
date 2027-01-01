#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHIMERADUELFRIENDDATAPACKETPROXY_CTOR_OFFSET UNITYSDK_OFFSET(0xDDBE3E0)
#define RPG_CLIENT_CHIMERADUELFRIENDDATAPACKETPROXY_CREATE_OFFSET UNITYSDK_OFFSET(0xDDBE370)
#define RPG_CLIENT_CHIMERADUELFRIENDDATAPACKETPROXY_SEND_OFFSET UNITYSDK_OFFSET(0xDDBE3F0)
#define RPG_CLIENT_CHIMERADUELFRIENDDATAPACKETPROXY_DISPOSE_OFFSET UNITYSDK_OFFSET(0xDDBE770)
#define RPG_CLIENT_CHIMERADUELFRIENDDATAPACKETPROXY_ONRECEIVE_OFFSET UNITYSDK_OFFSET(0xDDBE7F0)

namespace RPG::Client {
namespace offsets {
struct ChimeraDuelFriendDataPacketProxy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65960u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FinishCallback = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDBE3E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDDBE370u;
    static constexpr ::std::uintptr_t kRva_Send = 0xDDBE3F0u;
    static constexpr int kSlot_Send = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xDDBE770u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_m_OnReceive = 0xDDBE7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelFriendDataPacketProxy_TypeDefinitionIndex = 65960u;
#pragma pack(push, 1)
class ChimeraDuelFriendDataPacketProxy : public ::Il2CppObject {
public:
    ::Il2CppObject* m_FinishCallback; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDBE3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELFRIENDDATAPACKETPROXY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELFRIENDDATAPACKETPROXY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChimeraDuelFriendDataPacketProxy* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDDBE370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChimeraDuelFriendDataPacketProxy* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELFRIENDDATAPACKETPROXY_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChimeraDuelFriendDataPacketProxy* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELFRIENDDATAPACKETPROXY_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Send = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Send { static constexpr ::std::uintptr_t rva = 0xDDBE3F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Send"; using Fn = Fn_Send; };
    ::System::Void Send(::Il2CppObject* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELFRIENDDATAPACKETPROXY_SEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELFRIENDDATAPACKETPROXY_SEND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Send(::Il2CppObject* a1, ::Il2CppArray<::Il2CppObject*>* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xDDBE770u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELFRIENDDATAPACKETPROXY_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELFRIENDDATAPACKETPROXY_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_OnReceive = ::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnReceive { static constexpr ::std::uintptr_t rva = 0xDDBE7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnReceive"; using Fn = Fn_m_OnReceive; };
    ::System::Void m_OnReceive(::System::UInt16 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERADUELFRIENDDATAPACKETPROXY_ONRECEIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt16, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERADUELFRIENDDATAPACKETPROXY_ONRECEIVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelFriendDataPacketProxy) == 0x18, "ChimeraDuelFriendDataPacketProxy size mismatch");
static_assert(offsetof(ChimeraDuelFriendDataPacketProxy, m_FinishCallback) == 0x10, "ChimeraDuelFriendDataPacketProxy.m_FinishCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
