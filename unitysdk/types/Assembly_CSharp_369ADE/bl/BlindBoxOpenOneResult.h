#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENONERESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xDB22140)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENONERESULT_GET_POOLID_OFFSET UNITYSDK_OFFSET(0xDB222B0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENONERESULT_GET_OPENEDBOXINDEX_OFFSET UNITYSDK_OFFSET(0xDB222C0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENONERESULT_GET_OBTAINEDPETS_OFFSET UNITYSDK_OFFSET(0xDB222D0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENONERESULT_GET_PROTECTTIME_OFFSET UNITYSDK_OFFSET(0xDB22310)

namespace RPG::Client::BlindBox::Pool {
namespace offsets {
struct BlindBoxOpenOneResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78524u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ObtainedPets = 0x10u;
    static constexpr ::std::size_t kField_m_ObtainedPetsReadOnly = 0x18u;
    static constexpr ::std::size_t kField_m_OpenedBoxIndex_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ProtectTime_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_PoolId_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB22140u;
    static constexpr ::std::uintptr_t kRva_get_PoolId = 0xDB222B0u;
    static constexpr int kSlot_get_PoolId = 6;
    static constexpr ::std::uintptr_t kRva_get_OpenedBoxIndex = 0xDB222C0u;
    static constexpr int kSlot_get_OpenedBoxIndex = 4;
    static constexpr ::std::uintptr_t kRva_get_ObtainedPets = 0xDB222D0u;
    static constexpr int kSlot_get_ObtainedPets = 7;
    static constexpr ::std::uintptr_t kRva_get_ProtectTime = 0xDB22310u;
    static constexpr int kSlot_get_ProtectTime = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxOpenOneResult_TypeDefinitionIndex = 78524u;
#pragma pack(push, 1)
class BlindBoxOpenOneResult : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::BlindBox::Pool::BlindBoxOpenResultPet*>* m_ObtainedPets; // 0x10
    ::Il2CppObject* m_ObtainedPetsReadOnly; // 0x18
    ::System::UInt32 m_OpenedBoxIndex_k_u_BackingField; // 0x20
    ::System::Single m_ProtectTime_k_u_BackingField; // 0x24
    ::System::UInt32 m_PoolId_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB22140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::Il2CppObject* a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENONERESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENONERESULT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_PoolId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PoolId { static constexpr ::std::uintptr_t rva = 0xDB222B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_PoolId"; using Fn = Fn_get_PoolId; };
    ::System::UInt32 get_PoolId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENONERESULT_GET_POOLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENONERESULT_GET_POOLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_PoolId() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_OpenedBoxIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpenedBoxIndex { static constexpr ::std::uintptr_t rva = 0xDB222C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_OpenedBoxIndex"; using Fn = Fn_get_OpenedBoxIndex; };
    ::System::UInt32 get_OpenedBoxIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENONERESULT_GET_OPENEDBOXINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENONERESULT_GET_OPENEDBOXINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_OpenedBoxIndex() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ObtainedPets = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObtainedPets { static constexpr ::std::uintptr_t rva = 0xDB222D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ObtainedPets"; using Fn = Fn_get_ObtainedPets; };
    ::Il2CppObject* get_ObtainedPets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENONERESULT_GET_OBTAINEDPETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENONERESULT_GET_OBTAINEDPETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ObtainedPets() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ProtectTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProtectTime { static constexpr ::std::uintptr_t rva = 0xDB22310u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ProtectTime"; using Fn = Fn_get_ProtectTime; };
    ::System::Single get_ProtectTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENONERESULT_GET_PROTECTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENONERESULT_GET_PROTECTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_ProtectTime() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxOpenOneResult) == 0x30, "BlindBoxOpenOneResult size mismatch");
static_assert(offsetof(BlindBoxOpenOneResult, m_ObtainedPets) == 0x10, "BlindBoxOpenOneResult.m_ObtainedPets offset mismatch");
static_assert(offsetof(BlindBoxOpenOneResult, m_ObtainedPetsReadOnly) == 0x18, "BlindBoxOpenOneResult.m_ObtainedPetsReadOnly offset mismatch");
static_assert(offsetof(BlindBoxOpenOneResult, m_OpenedBoxIndex_k_u_BackingField) == 0x20, "BlindBoxOpenOneResult.m_OpenedBoxIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxOpenOneResult, m_ProtectTime_k_u_BackingField) == 0x24, "BlindBoxOpenOneResult.m_ProtectTime_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxOpenOneResult, m_PoolId_k_u_BackingField) == 0x28, "BlindBoxOpenOneResult.m_PoolId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Pool
