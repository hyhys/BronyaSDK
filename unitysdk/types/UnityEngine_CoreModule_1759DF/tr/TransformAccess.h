#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_JOBS_TRANSFORMACCESS_GET_LOCALTOWORLDMATRIX_OFFSET UNITYSDK_OFFSET(0x3F0CCF0)
#define UNITYENGINE_JOBS_TRANSFORMACCESS_GETLOCALTOWORLDMATRIX_OFFSET UNITYSDK_OFFSET(0x2159C140)

namespace UnityEngine::Jobs {
namespace offsets {
struct TransformAccess_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4430u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_hierarchy = 0x0u;
    static constexpr ::std::size_t kField_index = 0x8u;
    static constexpr ::std::uintptr_t kRva_get_localToWorldMatrix = 0x3F0CCF0u;
    static constexpr ::std::uintptr_t kRva_GetLocalToWorldMatrix = 0x2159C140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TransformAccess_TypeDefinitionIndex = 4430u;
#pragma pack(push, 1)
struct TransformAccess {
    ::System::IntPtr hierarchy; // 0x0
    ::System::Int32 index; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    struct Hook_get_localToWorldMatrix { static constexpr ::std::uintptr_t rva = 0x3F0CCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_localToWorldMatrix"; };
    template <typename _SdkRet = ::UnityEngine::Matrix4x4>
    _SdkRet get_localToWorldMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_JOBS_TRANSFORMACCESS_GET_LOCALTOWORLDMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_JOBS_TRANSFORMACCESS_GET_LOCALTOWORLDMATRIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetLocalToWorldMatrix = ::System::Void (*)(::UnityEngine::Jobs::TransformAccess*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_GetLocalToWorldMatrix { static constexpr ::std::uintptr_t rva = 0x2159C140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalToWorldMatrix"; using Fn = Fn_GetLocalToWorldMatrix; };
    static ::System::Void GetLocalToWorldMatrix(::UnityEngine::Jobs::TransformAccess* a1, ::UnityEngine::Matrix4x4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_JOBS_TRANSFORMACCESS_GETLOCALTOWORLDMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Jobs::TransformAccess*, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_JOBS_TRANSFORMACCESS_GETLOCALTOWORLDMATRIX_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TransformAccess) == 0x10, "TransformAccess size mismatch");
static_assert(offsetof(TransformAccess, hierarchy) == 0x0, "TransformAccess.hierarchy offset mismatch");
static_assert(offsetof(TransformAccess, index) == 0x8, "TransformAccess.index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Jobs
