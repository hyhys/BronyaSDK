#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLREPOSITORY_CTOR_OFFSET UNITYSDK_OFFSET(0xDB232E0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLREPOSITORY_GET_OFFSET UNITYSDK_OFFSET(0xDB28050)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLREPOSITORY_TRYGET_OFFSET UNITYSDK_OFFSET(0xDB25E40)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLREPOSITORY_GETALL_OFFSET UNITYSDK_OFFSET(0xDB25B20)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLREPOSITORY_ADD_OFFSET UNITYSDK_OFFSET(0xDB27AB0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLREPOSITORY_CLEAR_OFFSET UNITYSDK_OFFSET(0xDB24390)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLREPOSITORY_UPDATECURRENTSETOPENED_OFFSET UNITYSDK_OFFSET(0xDB27F00)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLREPOSITORY_FULLUPDATECURRENTSETOPENED_OFFSET UNITYSDK_OFFSET(0xDB28140)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLREPOSITORY_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xDB282D0)
#define RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLREPOSITORY_GET_DEBUGPOOLS_OFFSET UNITYSDK_OFFSET(0xDB28320)

namespace RPG::Client::BlindBox::Pool {
namespace offsets {
struct BlindBoxPoolRepository_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78488u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Pools = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB232E0u;
    static constexpr ::std::uintptr_t kRva_Get = 0xDB28050u;
    static constexpr int kSlot_Get = 4;
    static constexpr ::std::uintptr_t kRva_TryGet = 0xDB25E40u;
    static constexpr int kSlot_TryGet = 5;
    static constexpr ::std::uintptr_t kRva_GetAll = 0xDB25B20u;
    static constexpr int kSlot_GetAll = 6;
    static constexpr ::std::uintptr_t kRva_Add = 0xDB27AB0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDB24390u;
    static constexpr ::std::uintptr_t kRva_UpdateCurrentSetOpened = 0xDB27F00u;
    static constexpr ::std::uintptr_t kRva_FullUpdateCurrentSetOpened = 0xDB28140u;
    static constexpr ::std::uintptr_t kRva_get_Count = 0xDB282D0u;
    static constexpr int kSlot_get_Count = 7;
    static constexpr ::std::uintptr_t kRva_get_u_DebugPools = 0xDB28320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BlindBoxPoolRepository_TypeDefinitionIndex = 78488u;
#pragma pack(push, 1)
class BlindBoxPoolRepository : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::BlindBox::Pool::BlindBoxPool*>* m_Pools; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB232E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLREPOSITORY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLREPOSITORY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Get = ::RPG::Client::BlindBox::Pool::IBlindBoxPool* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Get { static constexpr ::std::uintptr_t rva = 0xDB28050u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Get"; using Fn = Fn_Get; };
    ::RPG::Client::BlindBox::Pool::IBlindBoxPool* Get(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLREPOSITORY_GET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Pool::IBlindBoxPool* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLREPOSITORY_GET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::BlindBox::Pool::IBlindBoxPool* CallVirtual_Get(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::BlindBox::Pool::IBlindBoxPool*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_TryGet = ::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::BlindBox::Pool::IBlindBoxPool**, const ::MethodInfo*);
    struct Hook_TryGet { static constexpr ::std::uintptr_t rva = 0xDB25E40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TryGet"; using Fn = Fn_TryGet; };
    ::System::Boolean TryGet(::System::UInt32 a1, ::RPG::Client::BlindBox::Pool::IBlindBoxPool** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLREPOSITORY_TRYGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::RPG::Client::BlindBox::Pool::IBlindBoxPool**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLREPOSITORY_TRYGET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TryGet(::System::UInt32 a1, ::RPG::Client::BlindBox::Pool::IBlindBoxPool** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_GetAll = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAll { static constexpr ::std::uintptr_t rva = 0xDB25B20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetAll"; using Fn = Fn_GetAll; };
    ::Il2CppObject* GetAll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLREPOSITORY_GETALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLREPOSITORY_GETALL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetAll() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Add = ::System::Void (*)(void*, ::RPG::Client::BlindBox::Pool::BlindBoxPool*, const ::MethodInfo*);
    struct Hook_Add { static constexpr ::std::uintptr_t rva = 0xDB27AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Add"; using Fn = Fn_Add; };
    ::System::Void Add(::RPG::Client::BlindBox::Pool::BlindBoxPool* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLREPOSITORY_ADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::BlindBox::Pool::BlindBoxPool*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLREPOSITORY_ADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDB24390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLREPOSITORY_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLREPOSITORY_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateCurrentSetOpened = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateCurrentSetOpened { static constexpr ::std::uintptr_t rva = 0xDB27F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateCurrentSetOpened"; using Fn = Fn_UpdateCurrentSetOpened; };
    ::System::Void UpdateCurrentSetOpened(::System::UInt32 a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLREPOSITORY_UPDATECURRENTSETOPENED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLREPOSITORY_UPDATECURRENTSETOPENED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FullUpdateCurrentSetOpened = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FullUpdateCurrentSetOpened { static constexpr ::std::uintptr_t rva = 0xDB28140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FullUpdateCurrentSetOpened"; using Fn = Fn_FullUpdateCurrentSetOpened; };
    ::System::Void FullUpdateCurrentSetOpened(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLREPOSITORY_FULLUPDATECURRENTSETOPENED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLREPOSITORY_FULLUPDATECURRENTSETOPENED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Count = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Count { static constexpr ::std::uintptr_t rva = 0xDB282D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_Count"; using Fn = Fn_get_Count; };
    ::System::Int32 get_Count(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLREPOSITORY_GET_COUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLREPOSITORY_GET_COUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Count() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_u_DebugPools = ::Il2CppArray<::RPG::Client::BlindBox::Pool::BlindBoxPool*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_DebugPools { static constexpr ::std::uintptr_t rva = 0xDB28320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__DebugPools"; using Fn = Fn_get_u_DebugPools; };
    ::Il2CppArray<::RPG::Client::BlindBox::Pool::BlindBoxPool*>* get_u_DebugPools(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLREPOSITORY_GET_DEBUGPOOLS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::BlindBox::Pool::BlindBoxPool*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BLINDBOX_POOL_BLINDBOXPOOLREPOSITORY_GET_DEBUGPOOLS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BlindBoxPoolRepository) == 0x18, "BlindBoxPoolRepository size mismatch");
static_assert(offsetof(BlindBoxPoolRepository, m_Pools) == 0x10, "BlindBoxPoolRepository.m_Pools offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::BlindBox::Pool
