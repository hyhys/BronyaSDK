#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLDRAWRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xDEA9120)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLDRAWRESULT_CREATEDRAWRESULT_OFFSET UNITYSDK_OFFSET(0xDEA8AA0)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLDRAWRESULT_GET_POOLID_OFFSET UNITYSDK_OFFSET(0xDEA91A0)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLDRAWRESULT_GET_DRAWINDEX_OFFSET UNITYSDK_OFFSET(0xDEA91B0)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLDRAWRESULT_GET_DRAWPRIZE_OFFSET UNITYSDK_OFFSET(0xDEA91C0)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLDRAWRESULT_GET_DELIVERPRIZES_OFFSET UNITYSDK_OFFSET(0xDEA91D0)
#define RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLDRAWRESULT_GET_ISMULTI_OFFSET UNITYSDK_OFFSET(0xDEA91E0)

namespace RPG::Client::DepletablePool {
namespace offsets {
struct DepletablePoolDrawResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78220u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DrawPrize_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DeliverPrizes_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DrawIndex_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PoolId_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEA9120u;
    static constexpr ::std::uintptr_t kRva_m_CreateDrawResult = 0xDEA8AA0u;
    static constexpr ::std::uintptr_t kRva_get_PoolId = 0xDEA91A0u;
    static constexpr ::std::uintptr_t kRva_get_DrawIndex = 0xDEA91B0u;
    static constexpr ::std::uintptr_t kRva_get_DrawPrize = 0xDEA91C0u;
    static constexpr ::std::uintptr_t kRva_get_DeliverPrizes = 0xDEA91D0u;
    static constexpr ::std::uintptr_t kRva_get_IsMulti = 0xDEA91E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DepletablePoolDrawResult_TypeDefinitionIndex = 78220u;
#pragma pack(push, 1)
class DepletablePoolDrawResult : public ::Il2CppObject {
public:
    ::RPG::Client::DepletablePool::DepletablePoolPrize* m_DrawPrize_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::DepletablePool::DepletablePoolPrize*>* m_DeliverPrizes_k_u_BackingField; // 0x18
    ::System::UInt32 m_DrawIndex_k_u_BackingField; // 0x20
    ::System::UInt32 m_PoolId_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::DepletablePool::DepletablePoolPrize*, ::Il2CppList<::RPG::Client::DepletablePool::DepletablePoolPrize*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEA9120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::DepletablePool::DepletablePoolPrize* a3, ::Il2CppList<::RPG::Client::DepletablePool::DepletablePoolPrize*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLDRAWRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::Client::DepletablePool::DepletablePoolPrize*, ::Il2CppList<::RPG::Client::DepletablePool::DepletablePoolPrize*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLDRAWRESULT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_CreateDrawResult = ::RPG::Client::DepletablePool::DepletablePoolDrawResult* (*)(::RPG::Client::DepletablePool::DepletablePool*, ::JDEOFEHDNNO*, const ::MethodInfo*);
    struct Hook_m_CreateDrawResult { static constexpr ::std::uintptr_t rva = 0xDEA8AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateDrawResult"; using Fn = Fn_m_CreateDrawResult; };
    static ::RPG::Client::DepletablePool::DepletablePoolDrawResult* m_CreateDrawResult(::RPG::Client::DepletablePool::DepletablePool* a1, ::JDEOFEHDNNO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLDRAWRESULT_CREATEDRAWRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DepletablePool::DepletablePoolDrawResult* (*)(::RPG::Client::DepletablePool::DepletablePool*, ::JDEOFEHDNNO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLDRAWRESULT_CREATEDRAWRESULT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_PoolId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PoolId { static constexpr ::std::uintptr_t rva = 0xDEA91A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PoolId"; using Fn = Fn_get_PoolId; };
    ::System::UInt32 get_PoolId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLDRAWRESULT_GET_POOLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLDRAWRESULT_GET_POOLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DrawIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrawIndex { static constexpr ::std::uintptr_t rva = 0xDEA91B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DrawIndex"; using Fn = Fn_get_DrawIndex; };
    ::System::UInt32 get_DrawIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLDRAWRESULT_GET_DRAWINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLDRAWRESULT_GET_DRAWINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DrawPrize = ::RPG::Client::DepletablePool::DepletablePoolPrize* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrawPrize { static constexpr ::std::uintptr_t rva = 0xDEA91C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DrawPrize"; using Fn = Fn_get_DrawPrize; };
    ::RPG::Client::DepletablePool::DepletablePoolPrize* get_DrawPrize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLDRAWRESULT_GET_DRAWPRIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DepletablePool::DepletablePoolPrize* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLDRAWRESULT_GET_DRAWPRIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DeliverPrizes = ::Il2CppList<::RPG::Client::DepletablePool::DepletablePoolPrize*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeliverPrizes { static constexpr ::std::uintptr_t rva = 0xDEA91D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeliverPrizes"; using Fn = Fn_get_DeliverPrizes; };
    ::Il2CppList<::RPG::Client::DepletablePool::DepletablePoolPrize*>* get_DeliverPrizes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLDRAWRESULT_GET_DELIVERPRIZES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::DepletablePool::DepletablePoolPrize*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLDRAWRESULT_GET_DELIVERPRIZES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMulti = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMulti { static constexpr ::std::uintptr_t rva = 0xDEA91E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMulti"; using Fn = Fn_get_IsMulti; };
    ::System::Boolean get_IsMulti(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLDRAWRESULT_GET_ISMULTI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEPLETABLEPOOL_DEPLETABLEPOOLDRAWRESULT_GET_ISMULTI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DepletablePoolDrawResult) == 0x28, "DepletablePoolDrawResult size mismatch");
static_assert(offsetof(DepletablePoolDrawResult, m_DrawPrize_k_u_BackingField) == 0x10, "DepletablePoolDrawResult.m_DrawPrize_k_u_BackingField offset mismatch");
static_assert(offsetof(DepletablePoolDrawResult, m_DeliverPrizes_k_u_BackingField) == 0x18, "DepletablePoolDrawResult.m_DeliverPrizes_k_u_BackingField offset mismatch");
static_assert(offsetof(DepletablePoolDrawResult, m_DrawIndex_k_u_BackingField) == 0x20, "DepletablePoolDrawResult.m_DrawIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(DepletablePoolDrawResult, m_PoolId_k_u_BackingField) == 0x24, "DepletablePoolDrawResult.m_PoolId_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DepletablePool
