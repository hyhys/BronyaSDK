#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_GET_SUBMESHCOUNT_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_SET_SUBMESHCOUNT_OFFSET UNITYSDK_OFFSET(0xB540)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_GET_SUBMESHOFFSET_OFFSET UNITYSDK_OFFSET(0xEE50)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_SET_SUBMESHOFFSET_OFFSET UNITYSDK_OFFSET(0xFF70)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_GET_VERTEXCOUNT_OFFSET UNITYSDK_OFFSET(0xB2E0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_SET_VERTEXCOUNT_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_GET_VERTEXOFFSET_OFFSET UNITYSDK_OFFSET(0xEE60)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_SET_VERTEXOFFSET_OFFSET UNITYSDK_OFFSET(0x24930)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_GET_INDEXCOUNT_OFFSET UNITYSDK_OFFSET(0x3260)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_SET_INDEXCOUNT_OFFSET UNITYSDK_OFFSET(0x2E6A0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_GET_INDEXOFFSET_OFFSET UNITYSDK_OFFSET(0x15E20)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_SET_INDEXOFFSET_OFFSET UNITYSDK_OFFSET(0xF38D0)

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aiMeshSplitSummary_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47667u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__submeshCount_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField__submeshOffset_k_u_BackingField = 0x4u;
    static constexpr ::std::size_t kField__vertexCount_k_u_BackingField = 0x8u;
    static constexpr ::std::size_t kField__vertexOffset_k_u_BackingField = 0xCu;
    static constexpr ::std::size_t kField__indexCount_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__indexOffset_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva_get_submeshCount = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_submeshCount = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_submeshOffset = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_submeshOffset = 0xFF70u;
    static constexpr ::std::uintptr_t kRva_get_vertexCount = 0xB2E0u;
    static constexpr ::std::uintptr_t kRva_set_vertexCount = 0xB2F0u;
    static constexpr ::std::uintptr_t kRva_get_vertexOffset = 0xEE60u;
    static constexpr ::std::uintptr_t kRva_set_vertexOffset = 0x24930u;
    static constexpr ::std::uintptr_t kRva_get_indexCount = 0x3260u;
    static constexpr ::std::uintptr_t kRva_set_indexCount = 0x2E6A0u;
    static constexpr ::std::uintptr_t kRva_get_indexOffset = 0x15E20u;
    static constexpr ::std::uintptr_t kRva_set_indexOffset = 0xF38D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t aiMeshSplitSummary_TypeDefinitionIndex = 47667u;
#pragma pack(push, 1)
struct aiMeshSplitSummary {
    ::System::Int32 _submeshCount_k_u_BackingField; // 0x0
    ::System::Int32 _submeshOffset_k_u_BackingField; // 0x4
    ::System::Int32 _vertexCount_k_u_BackingField; // 0x8
    ::System::Int32 _vertexOffset_k_u_BackingField; // 0xC
    ::System::Int32 _indexCount_k_u_BackingField; // 0x10
    ::System::Int32 _indexOffset_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_submeshCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_submeshCount { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_submeshCount"; using Fn = Fn_get_submeshCount; };
    ::System::Int32 get_submeshCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_GET_SUBMESHCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_GET_SUBMESHCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_submeshCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_submeshCount { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_submeshCount"; using Fn = Fn_set_submeshCount; };
    ::System::Void set_submeshCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_SET_SUBMESHCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_SET_SUBMESHCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_submeshOffset = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_submeshOffset { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_submeshOffset"; using Fn = Fn_get_submeshOffset; };
    ::System::Int32 get_submeshOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_GET_SUBMESHOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_GET_SUBMESHOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_submeshOffset = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_submeshOffset { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_submeshOffset"; using Fn = Fn_set_submeshOffset; };
    ::System::Void set_submeshOffset(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_SET_SUBMESHOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_SET_SUBMESHOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_vertexCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_vertexCount { static constexpr ::std::uintptr_t rva = 0xB2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vertexCount"; using Fn = Fn_get_vertexCount; };
    ::System::Int32 get_vertexCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_GET_VERTEXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_GET_VERTEXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_vertexCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_vertexCount { static constexpr ::std::uintptr_t rva = 0xB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_vertexCount"; using Fn = Fn_set_vertexCount; };
    ::System::Void set_vertexCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_SET_VERTEXCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_SET_VERTEXCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_vertexOffset = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_vertexOffset { static constexpr ::std::uintptr_t rva = 0xEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vertexOffset"; using Fn = Fn_get_vertexOffset; };
    ::System::Int32 get_vertexOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_GET_VERTEXOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_GET_VERTEXOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_vertexOffset = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_vertexOffset { static constexpr ::std::uintptr_t rva = 0x24930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_vertexOffset"; using Fn = Fn_set_vertexOffset; };
    ::System::Void set_vertexOffset(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_SET_VERTEXOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_SET_VERTEXOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_indexCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_indexCount { static constexpr ::std::uintptr_t rva = 0x3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_indexCount"; using Fn = Fn_get_indexCount; };
    ::System::Int32 get_indexCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_GET_INDEXCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_GET_INDEXCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_indexCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_indexCount { static constexpr ::std::uintptr_t rva = 0x2E6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_indexCount"; using Fn = Fn_set_indexCount; };
    ::System::Void set_indexCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_SET_INDEXCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_SET_INDEXCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_indexOffset = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_indexOffset { static constexpr ::std::uintptr_t rva = 0x15E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_indexOffset"; using Fn = Fn_get_indexOffset; };
    ::System::Int32 get_indexOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_GET_INDEXOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_GET_INDEXOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_indexOffset = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_indexOffset { static constexpr ::std::uintptr_t rva = 0xF38D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_indexOffset"; using Fn = Fn_set_indexOffset; };
    ::System::Void set_indexOffset(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_SET_INDEXOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AIMESHSPLITSUMMARY_SET_INDEXOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(aiMeshSplitSummary) == 0x18, "aiMeshSplitSummary size mismatch");
static_assert(offsetof(aiMeshSplitSummary, _submeshCount_k_u_BackingField) == 0x0, "aiMeshSplitSummary._submeshCount_k_u_BackingField offset mismatch");
static_assert(offsetof(aiMeshSplitSummary, _submeshOffset_k_u_BackingField) == 0x4, "aiMeshSplitSummary._submeshOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(aiMeshSplitSummary, _vertexCount_k_u_BackingField) == 0x8, "aiMeshSplitSummary._vertexCount_k_u_BackingField offset mismatch");
static_assert(offsetof(aiMeshSplitSummary, _vertexOffset_k_u_BackingField) == 0xC, "aiMeshSplitSummary._vertexOffset_k_u_BackingField offset mismatch");
static_assert(offsetof(aiMeshSplitSummary, _indexCount_k_u_BackingField) == 0x10, "aiMeshSplitSummary._indexCount_k_u_BackingField offset mismatch");
static_assert(offsetof(aiMeshSplitSummary, _indexOffset_k_u_BackingField) == 0x14, "aiMeshSplitSummary._indexOffset_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
