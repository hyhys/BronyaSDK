#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENSETRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xDB22370)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENSETRESULT_GET_POOLID_OFFSET UNITYSDK_OFFSET(0xDB224F0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENSETRESULT_GET_OBTAINEDPETS_OFFSET UNITYSDK_OFFSET(0xDB22500)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENSETRESULT_GET_FINALPROTECTTIME_OFFSET UNITYSDK_OFFSET(0xDB22540)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENSETRESULT_GET_STEPPROTECTTIME_OFFSET UNITYSDK_OFFSET(0xDB22550)

namespace RPG::Client::BlindBox::Pool {
namespace offsets {
struct BlindBoxOpenSetResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78530u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReadOnlyObtainedPets = 0x10u;
    static constexpr ::std::size_t kField_m_ObtainedPets = 0x18u;
    static constexpr ::std::size_t kField_m_StepProtectTime_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_FinalProtectTime_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_PoolId_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB22370u;
    static constexpr ::std::uintptr_t kRva_get_PoolId = 0xDB224F0u;
    static constexpr int kSlot_get_PoolId = 6;
    static constexpr ::std::uintptr_t kRva_get_ObtainedPets = 0xDB22500u;
    static constexpr int kSlot_get_ObtainedPets = 7;
    static constexpr ::std::uintptr_t kRva_get_FinalProtectTime = 0xDB22540u;
    static constexpr int kSlot_get_FinalProtectTime = 4;
    static constexpr ::std::uintptr_t kRva_get_StepProtectTime = 0xDB22550u;
    static constexpr int kSlot_get_StepProtectTime = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxOpenSetResult_TypeDefinitionIndex = 78530u;
#pragma pack(push, 1)
class BlindBoxOpenSetResult : public ::Il2CppObject {
public:
    ::Il2CppObject* m_ReadOnlyObtainedPets; // 0x10
    ::Il2CppArray<::RPG::Client::BlindBox::Pool::BlindBoxOpenResultPet*>* m_ObtainedPets; // 0x18
    ::System::Single m_StepProtectTime_k_u_BackingField; // 0x20
    ::System::Single m_FinalProtectTime_k_u_BackingField; // 0x24
    ::System::UInt32 m_PoolId_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB22370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppObject* a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENSETRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENSETRESULT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_PoolId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PoolId { static constexpr ::std::uintptr_t rva = 0xDB224F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_PoolId"; using Fn = Fn_get_PoolId; };
    ::System::UInt32 get_PoolId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENSETRESULT_GET_POOLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENSETRESULT_GET_POOLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_PoolId() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_ObtainedPets = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObtainedPets { static constexpr ::std::uintptr_t rva = 0xDB22500u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_ObtainedPets"; using Fn = Fn_get_ObtainedPets; };
    ::Il2CppObject* get_ObtainedPets(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENSETRESULT_GET_OBTAINEDPETS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENSETRESULT_GET_OBTAINEDPETS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_ObtainedPets() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_FinalProtectTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalProtectTime { static constexpr ::std::uintptr_t rva = 0xDB22540u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_FinalProtectTime"; using Fn = Fn_get_FinalProtectTime; };
    ::System::Single get_FinalProtectTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENSETRESULT_GET_FINALPROTECTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENSETRESULT_GET_FINALPROTECTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_FinalProtectTime() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_StepProtectTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_StepProtectTime { static constexpr ::std::uintptr_t rva = 0xDB22550u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_StepProtectTime"; using Fn = Fn_get_StepProtectTime; };
    ::System::Single get_StepProtectTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENSETRESULT_GET_STEPPROTECTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXOPENSETRESULT_GET_STEPPROTECTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_StepProtectTime() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxOpenSetResult) == 0x30, "BlindBoxOpenSetResult size mismatch");
static_assert(offsetof(BlindBoxOpenSetResult, m_ReadOnlyObtainedPets) == 0x10, "BlindBoxOpenSetResult.m_ReadOnlyObtainedPets offset mismatch");
static_assert(offsetof(BlindBoxOpenSetResult, m_ObtainedPets) == 0x18, "BlindBoxOpenSetResult.m_ObtainedPets offset mismatch");
static_assert(offsetof(BlindBoxOpenSetResult, m_StepProtectTime_k_u_BackingField) == 0x20, "BlindBoxOpenSetResult.m_StepProtectTime_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxOpenSetResult, m_FinalProtectTime_k_u_BackingField) == 0x24, "BlindBoxOpenSetResult.m_FinalProtectTime_k_u_BackingField offset mismatch");
static_assert(offsetof(BlindBoxOpenSetResult, m_PoolId_k_u_BackingField) == 0x28, "BlindBoxOpenSetResult.m_PoolId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Pool
