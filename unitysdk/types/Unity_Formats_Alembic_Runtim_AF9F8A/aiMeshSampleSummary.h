#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/Bool.h"

#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_GET_VISIBILITY_OFFSET UNITYSDK_OFFSET(0xC800)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_SET_VISIBILITY_OFFSET UNITYSDK_OFFSET(0x2A020)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_GET_SPLITCOUNT_OFFSET UNITYSDK_OFFSET(0xEE50)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_SET_SPLITCOUNT_OFFSET UNITYSDK_OFFSET(0xFF70)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_GET_SUBMESHCOUNT_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_SET_SUBMESHCOUNT_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_GET_VERTEXCOUNT_OFFSET UNITYSDK_OFFSET(0xEE60)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_SET_VERTEXCOUNT_OFFSET UNITYSDK_OFFSET(0x24930)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_GET_INDEXCOUNT_OFFSET UNITYSDK_OFFSET(0x3260)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_SET_INDEXCOUNT_OFFSET UNITYSDK_OFFSET(0x2E6A0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_GET_TOPOLOGYCHANGED_OFFSET UNITYSDK_OFFSET(0x3070230)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_SET_TOPOLOGYCHANGED_OFFSET UNITYSDK_OFFSET(0x3070240)

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aiMeshSampleSummary_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47666u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__visibility_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField__splitCount_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField__submeshCount_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField__vertexCount_k_u_BackingField = 0xCu;
    static constexpr ::std::size_t kField__indexCount_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__topologyChanged_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva_get_visibility = 0xC800u;
    static constexpr ::std::uintptr_t kRva_set_visibility = 0x2A020u;
    static constexpr ::std::uintptr_t kRva_get_splitCount = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_splitCount = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_get_submeshCount = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_set_submeshCount = 0xB2F0u;
    static constexpr ::std::uintptr_t kRva_get_vertexCount = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_set_vertexCount = 0x24930u;
    static constexpr ::std::uintptr_t kRva_get_indexCount = 0x3260u;
    static constexpr ::std::uintptr_t kRva_set_indexCount = 0x2E6A0u;
    static constexpr ::std::uintptr_t kRva_get_topologyChanged = 0x3070230u;
    static constexpr ::std::uintptr_t kRva_set_topologyChanged = 0x3070240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t aiMeshSampleSummary_TypeDefinitionIndex = 47666u;
#pragma pack(push, 1)
struct aiMeshSampleSummary {
    ::UnityEngine::Formats::Alembic::Sdk::Bool _visibility_k_u_BackingField; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::System::Int32 _splitCount_k_u_BackingField; // 0x4
    ::System::Int32 _submeshCount_k_u_BackingField; // 0x8
    ::System::Int32 _vertexCount_k_u_BackingField; // 0xC
    ::System::Int32 _indexCount_k_u_BackingField; // 0x10
    ::UnityEngine::Formats::Alembic::Sdk::Bool _topologyChanged_k_u_BackingField; // 0x14
    ::std::uint8_t _tail_pad_0x15[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_visibility = ::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*);
    struct Hook_get_visibility { static constexpr ::std::uintptr_t rva = 0xC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_visibility"; using Fn = Fn_get_visibility; };
    ::UnityEngine::Formats::Alembic::Sdk::Bool get_visibility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_GET_VISIBILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_GET_VISIBILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_visibility = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*);
    struct Hook_set_visibility { static constexpr ::std::uintptr_t rva = 0x2A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_visibility"; using Fn = Fn_set_visibility; };
    ::System::Void set_visibility(::UnityEngine::Formats::Alembic::Sdk::Bool a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_SET_VISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_SET_VISIBILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_splitCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_splitCount { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_splitCount"; using Fn = Fn_get_splitCount; };
    ::System::Int32 get_splitCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_GET_SPLITCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_GET_SPLITCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_splitCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_splitCount { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_splitCount"; using Fn = Fn_set_splitCount; };
    ::System::Void set_splitCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_SET_SPLITCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_SET_SPLITCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_submeshCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_submeshCount { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_submeshCount"; using Fn = Fn_get_submeshCount; };
    ::System::Int32 get_submeshCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_GET_SUBMESHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_GET_SUBMESHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_submeshCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_submeshCount { static constexpr ::std::uintptr_t rva = 0xB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_submeshCount"; using Fn = Fn_set_submeshCount; };
    ::System::Void set_submeshCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_SET_SUBMESHCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_SET_SUBMESHCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_vertexCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_vertexCount { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vertexCount"; using Fn = Fn_get_vertexCount; };
    ::System::Int32 get_vertexCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_GET_VERTEXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_GET_VERTEXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_vertexCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_vertexCount { static constexpr ::std::uintptr_t rva = 0x24930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_vertexCount"; using Fn = Fn_set_vertexCount; };
    ::System::Void set_vertexCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_SET_VERTEXCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_SET_VERTEXCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_indexCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_indexCount { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_indexCount"; using Fn = Fn_get_indexCount; };
    ::System::Int32 get_indexCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_GET_INDEXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_GET_INDEXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_indexCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_indexCount { static constexpr ::std::uintptr_t rva = 0x2E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_indexCount"; using Fn = Fn_set_indexCount; };
    ::System::Void set_indexCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_SET_INDEXCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_SET_INDEXCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_topologyChanged = ::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*);
    struct Hook_get_topologyChanged { static constexpr ::std::uintptr_t rva = 0x3070230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_topologyChanged"; using Fn = Fn_get_topologyChanged; };
    ::UnityEngine::Formats::Alembic::Sdk::Bool get_topologyChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_GET_TOPOLOGYCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_GET_TOPOLOGYCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_topologyChanged = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*);
    struct Hook_set_topologyChanged { static constexpr ::std::uintptr_t rva = 0x3070240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_topologyChanged"; using Fn = Fn_set_topologyChanged; };
    ::System::Void set_topologyChanged(::UnityEngine::Formats::Alembic::Sdk::Bool a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_SET_TOPOLOGYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSAMPLESUMMARY_SET_TOPOLOGYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(aiMeshSampleSummary) == 0x18, "aiMeshSampleSummary size mismatch");
static_assert(offsetof(aiMeshSampleSummary, _visibility_k_u_BackingField) == 0x0, "aiMeshSampleSummary._visibility_k_u_BackingField offset mismatch");
static_assert(offsetof(aiMeshSampleSummary, _splitCount_k_u_BackingField) == 0x4, "aiMeshSampleSummary._splitCount_k_u_BackingField offset mismatch");
static_assert(offsetof(aiMeshSampleSummary, _submeshCount_k_u_BackingField) == 0x8, "aiMeshSampleSummary._submeshCount_k_u_BackingField offset mismatch");
static_assert(offsetof(aiMeshSampleSummary, _vertexCount_k_u_BackingField) == 0xC, "aiMeshSampleSummary._vertexCount_k_u_BackingField offset mismatch");
static_assert(offsetof(aiMeshSampleSummary, _indexCount_k_u_BackingField) == 0x10, "aiMeshSampleSummary._indexCount_k_u_BackingField offset mismatch");
static_assert(offsetof(aiMeshSampleSummary, _topologyChanged_k_u_BackingField) == 0x14, "aiMeshSampleSummary._topologyChanged_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
