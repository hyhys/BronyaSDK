#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiTopology.h"

#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AISUBMESHSUMMARY_GET_SPLITINDEX_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AISUBMESHSUMMARY_SET_SPLITINDEX_OFFSET UNITYSDK_OFFSET(0xB540)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AISUBMESHSUMMARY_GET_SUBMESHINDEX_OFFSET UNITYSDK_OFFSET(0xEE50)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AISUBMESHSUMMARY_SET_SUBMESHINDEX_OFFSET UNITYSDK_OFFSET(0xFF70)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AISUBMESHSUMMARY_GET_INDEXCOUNT_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AISUBMESHSUMMARY_SET_INDEXCOUNT_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AISUBMESHSUMMARY_GET_TOPOLOGY_OFFSET UNITYSDK_OFFSET(0xEE60)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AISUBMESHSUMMARY_SET_TOPOLOGY_OFFSET UNITYSDK_OFFSET(0x24930)

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aiSubmeshSummary_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47668u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__splitIndex_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField__submeshIndex_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField__indexCount_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField__topology_k_u_BackingField = 0xCu;
    static constexpr ::std::uintptr_t kRva_get_splitIndex = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_splitIndex = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_submeshIndex = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_submeshIndex = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_get_indexCount = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_set_indexCount = 0xB2F0u;
    static constexpr ::std::uintptr_t kRva_get_topology = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_set_topology = 0x24930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t aiSubmeshSummary_TypeDefinitionIndex = 47668u;
#pragma pack(push, 1)
struct aiSubmeshSummary {
    ::System::Int32 _splitIndex_k_u_BackingField; // 0x0
    ::System::Int32 _submeshIndex_k_u_BackingField; // 0x4
    ::System::Int32 _indexCount_k_u_BackingField; // 0x8
    ::UnityEngine::Formats::Alembic::Sdk::aiTopology _topology_k_u_BackingField; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_splitIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_splitIndex { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_splitIndex"; using Fn = Fn_get_splitIndex; };
    ::System::Int32 get_splitIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AISUBMESHSUMMARY_GET_SPLITINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AISUBMESHSUMMARY_GET_SPLITINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_splitIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_splitIndex { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_splitIndex"; using Fn = Fn_set_splitIndex; };
    ::System::Void set_splitIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AISUBMESHSUMMARY_SET_SPLITINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AISUBMESHSUMMARY_SET_SPLITINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_submeshIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_submeshIndex { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_submeshIndex"; using Fn = Fn_get_submeshIndex; };
    ::System::Int32 get_submeshIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AISUBMESHSUMMARY_GET_SUBMESHINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AISUBMESHSUMMARY_GET_SUBMESHINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_submeshIndex = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_submeshIndex { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_submeshIndex"; using Fn = Fn_set_submeshIndex; };
    ::System::Void set_submeshIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AISUBMESHSUMMARY_SET_SUBMESHINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AISUBMESHSUMMARY_SET_SUBMESHINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_indexCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_indexCount { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_indexCount"; using Fn = Fn_get_indexCount; };
    ::System::Int32 get_indexCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AISUBMESHSUMMARY_GET_INDEXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AISUBMESHSUMMARY_GET_INDEXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_indexCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_indexCount { static constexpr ::std::uintptr_t rva = 0xB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_indexCount"; using Fn = Fn_set_indexCount; };
    ::System::Void set_indexCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AISUBMESHSUMMARY_SET_INDEXCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AISUBMESHSUMMARY_SET_INDEXCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_topology = ::UnityEngine::Formats::Alembic::Sdk::aiTopology (*)(void*, const ::MethodInfo*);
    struct Hook_get_topology { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_topology"; using Fn = Fn_get_topology; };
    ::UnityEngine::Formats::Alembic::Sdk::aiTopology get_topology(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AISUBMESHSUMMARY_GET_TOPOLOGY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiTopology (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AISUBMESHSUMMARY_GET_TOPOLOGY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_topology = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aiTopology, const ::MethodInfo*);
    struct Hook_set_topology { static constexpr ::std::uintptr_t rva = 0x24930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_topology"; using Fn = Fn_set_topology; };
    ::System::Void set_topology(::UnityEngine::Formats::Alembic::Sdk::aiTopology a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AISUBMESHSUMMARY_SET_TOPOLOGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aiTopology, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AISUBMESHSUMMARY_SET_TOPOLOGY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(aiSubmeshSummary) == 0x10, "aiSubmeshSummary size mismatch");
static_assert(offsetof(aiSubmeshSummary, _splitIndex_k_u_BackingField) == 0x0, "aiSubmeshSummary._splitIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(aiSubmeshSummary, _submeshIndex_k_u_BackingField) == 0x4, "aiSubmeshSummary._submeshIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(aiSubmeshSummary, _indexCount_k_u_BackingField) == 0x8, "aiSubmeshSummary._indexCount_k_u_BackingField offset mismatch");
static_assert(offsetof(aiSubmeshSummary, _topology_k_u_BackingField) == 0xC, "aiSubmeshSummary._topology_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
